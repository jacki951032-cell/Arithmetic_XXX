# Arithmetic 프로젝트 기본 폴더 구조 설계 보고서

## 1. 과제 개요
- 과제명: `Arithmetic 프로젝트 기본 폴더 구조 설계`
- 목적: 순수 콘솔 기반 사칙연산 애플리케이션의 기본 구조를 단일 책임 원칙(SRP)에 맞게 설계하고, 추후 기능 확장이 쉬운 형태로 표준화한다.

## 2. 설계 조건
- 콘솔 기반 애플리케이션으로 구성한다.
- UI 레이어(웹/앱 화면)는 포함하지 않는다.
- DB 저장소는 사용하지 않는다.
- 사칙연산(덧셈/뺄셈/곱셈/나눗셈) 기능을 포함한다.
- 단일 책임 원칙을 반영해 클래스별 책임을 분리한다.
- 신규 연산 및 입출력 방식 확장에 유연한 구조를 채택한다.

## 3. 권장 폴더 구조
```text
Arithmetic/
├─ src/
│  ├─ app/
│  │  └─ ArithmeticApp.cs
│  │
│  ├─ domain/
│  │  ├─ enums/
│  │  │  └─ OperationType.cs
│  │  ├─ models/
│  │  │  └─ CalculationRequest.cs
│  │  └─ exceptions/
│  │     └─ DomainException.cs
│  │
│  ├─ services/
│  │  ├─ interfaces/
│  │  │  ├─ ICalculator.cs
│  │  │  └─ IOperation.cs
│  │  ├─ calculator/
│  │  │  └─ CalculatorService.cs
│  │  └─ operations/
│  │     ├─ AdditionOperation.cs
│  │     ├─ SubtractionOperation.cs
│  │     ├─ MultiplicationOperation.cs
│  │     └─ DivisionOperation.cs
│  │
│  ├─ io/
│  │  ├─ interfaces/
│  │  │  ├─ IInputReader.cs
│  │  │  └─ IOutputWriter.cs
│  │  └─ console/
│  │     ├─ ConsoleInputReader.cs
│  │     └─ ConsoleOutputWriter.cs
│  │
│  ├─ parsing/
│  │  └─ InputParser.cs
│  │
│  ├─ validation/
│  │  └─ RequestValidator.cs
│  │
│  ├─ bootstrap/
│  │  └─ DependencyConfig.cs
│  │
│  └─ Program.cs
│
├─ tests/
│  ├─ unit/
│  │  ├─ operations/
│  │  ├─ services/
│  │  └─ parsing_validation/
│  └─ integration/
│     └─ ArithmeticAppFlowTests.cs
│
├─ README.md
└─ .gitignore
```

## 4. 파일별 역할 정의
- `Program.cs`: 애플리케이션 진입점이며 실행 흐름을 시작한다.
- `app/ArithmeticApp.cs`: 입력, 파싱, 검증, 계산, 출력 흐름을 조합한다.
- `domain/enums/OperationType.cs`: 지원 연산 타입을 정의한다.
- `domain/models/CalculationRequest.cs`: 계산 요청 데이터 구조를 정의한다.
- `domain/exceptions/DomainException.cs`: 도메인 규칙 위반을 표현한다.
- `services/interfaces/ICalculator.cs`: 계산 서비스 계약을 정의한다.
- `services/interfaces/IOperation.cs`: 개별 연산 전략 계약을 정의한다.
- `services/calculator/CalculatorService.cs`: 연산 전략 선택 및 실행을 담당한다.
- `services/operations/*.cs`: 각 사칙연산 로직을 독립적으로 수행한다.
- `io/interfaces/*.cs`: 입출력 추상화 계약을 정의한다.
- `io/console/*.cs`: 콘솔 기반 입출력 구현체를 제공한다.
- `parsing/InputParser.cs`: 문자열 입력을 요청 모델로 변환한다.
- `validation/RequestValidator.cs`: 요청값 유효성 및 도메인 조건을 검증한다.
- `bootstrap/DependencyConfig.cs`: 객체 생성 및 의존성 조립을 담당한다.
- `tests/*`: 단위/통합 테스트를 분리해 검증한다.

## 5. 클래스 책임 정의 (SRP 기준)
- `ArithmeticApp`
  - 책임: 유스케이스 실행 순서를 조정한다.
  - 제외: 계산 로직, 파싱 상세 구현, 콘솔 직접 제어
- `CalculatorService`
  - 책임: 요청에 맞는 연산 구현체를 선택해 계산한다.
  - 제외: 입력 수집, 출력 형식화
- `IOperation` 구현체(`AdditionOperation` 등)
  - 책임: 해당 연산 1개만 수행한다.
  - 제외: 연산 선택 정책 및 앱 흐름 제어
- `InputParser`
  - 책임: 문자열 입력을 도메인 요청 객체로 변환한다.
  - 제외: 계산 실행
- `RequestValidator`
  - 책임: 입력값 유효성 및 예외 조건을 검증한다.
  - 제외: 콘솔 입출력
- `ConsoleInputReader` / `ConsoleOutputWriter`
  - 책임: 콘솔 I/O 처리
  - 제외: 비즈니스 규칙 판단

## 6. 확장성 고려 사항
- 신규 연산(예: 나머지, 거듭제곱) 추가 시 `IOperation` 구현체만 추가하면 된다.
- 콘솔 외 파일/네트워크 입력 지원 시 `IInputReader` 구현체를 추가하면 된다.
- 출력 형식 확장(로그, 파일 출력) 시 `IOutputWriter` 구현체를 추가하면 된다.
- 복잡한 실행 시나리오가 필요해지면 `app` 계층 유스케이스를 분리해 확장 가능하다.

## 7. 적용 체크리스트
- [ ] `src` 하위 레이어가 역할별로 분리되어 있다.
- [ ] 사칙연산이 개별 연산 클래스로 분리되어 있다.
- [ ] 파싱/검증/계산/입출력 책임이 혼합되지 않았다.
- [ ] 인터페이스 기반으로 구현 교체가 가능하다.
- [ ] 단위 테스트와 통합 테스트 디렉터리가 분리되어 있다.
