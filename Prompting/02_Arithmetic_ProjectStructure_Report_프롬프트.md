# Arithmetic project folder structure design
_Exported on 4/27/2026 at 14:43:37 GMT+9 from Cursor (3.2.11)_

---

**User**

Arithmetic 프로젝트의 기본 폴더 구조를 설계해 주세요.

조건:
- 순수 콘솔 기반
- UI, DB 없음
- 사칙연산 기능 포함
- 단일 책임 원칙 고려
- 추후 확장 가능하도록 구조 설계

출력:
- 폴더 구조
- 각 파일 역할 설명
- 클래스 책임 정의


---

**Cursor**

요청하신 내용은 구현보다 **구조 설계와 책임 분리**가 핵심이라, 먼저 `Plan` 모드로 전환해 깔끔한 아키텍처 초안을 제시하는 게 가장 적합합니다. 전환해서 폴더 구조/파일 역할/클래스 책임을 한 번에 정리하겠습니다.

아래처럼 잡으면 **순수 콘솔 앱 + SRP + 확장성**을 모두 만족하기 좋습니다.

## 권장 폴더 구조

```text
Arithmetic/
├─ src/
│  ├─ app/
│  │  └─ ArithmeticApp.cs              # 앱 실행 흐름(입력→계산→출력) 조합
│  │
│  ├─ domain/
│  │  ├─ enums/
│  │  │  └─ OperationType.cs           # Add/Subtract/Multiply/Divide 연산 타입
│  │  ├─ models/
│  │  │  └─ CalculationRequest.cs      # 계산 요청 데이터(숫자1, 숫자2, 연산)
│  │  └─ exceptions/
│  │     └─ DomainException.cs         # 도메인 규칙 위반 예외(0으로 나누기 등)
│  │
│  ├─ services/
│  │  ├─ interfaces/
│  │  │  ├─ ICalculator.cs             # 계산 서비스 계약
│  │  │  └─ IOperation.cs              # 개별 연산 전략 계약
│  │  ├─ calculator/
│  │  │  └─ CalculatorService.cs       # 연산 전략을 선택/위임하는 계산 오케스트레이터
│  │  └─ operations/
│  │     ├─ AdditionOperation.cs       # 덧셈 책임
│  │     ├─ SubtractionOperation.cs    # 뺄셈 책임
│  │     ├─ MultiplicationOperation.cs # 곱셈 책임
│  │     └─ DivisionOperation.cs       # 나눗셈 책임(0 체크)
│  │
│  ├─ io/
│  │  ├─ interfaces/
│  │  │  ├─ IInputReader.cs            # 입력 읽기 계약
│  │  │  └─ IOutputWriter.cs           # 출력 쓰기 계약
│  │  └─ console/
│  │     ├─ ConsoleInputReader.cs      # 콘솔 입력 구현
│  │     └─ ConsoleOutputWriter.cs     # 콘솔 출력 구현
│  │
│  ├─ parsing/
│  │  └─ InputParser.cs                # 문자열 입력을 CalculationRequest로 변환
│  │
│  ├─ validation/
│  │  └─ RequestValidator.cs           # 입력값/연산 유효성 검증
│  │
│  ├─ bootstrap/
│  │  └─ DependencyConfig.cs           # 객체 생성/주입(간단 DI 조립)
│  │
│  └─ Program.cs                       # 진입점(Main), app 실행 호출
│
├─ tests/
│  ├─ unit/
│  │  ├─ operations/                   # 개별 연산 클래스 단위 테스트
│  │  ├─ services/                     # CalculatorService 테스트
│  │  └─ parsing_validation/           # parser/validator 테스트
│  └─ integration/
│     └─ ArithmeticAppFlowTests.cs     # 입력→계산→출력 흐름 통합 테스트
│
├─ README.md                           # 실행 방법, 구조 설명, 확장 가이드
└─ .gitignore
```

## 각 파일 역할 설명 (핵심만)

- `Program.cs`: 앱 시작점, `ArithmeticApp` 실행만 담당.
- `ArithmeticApp.cs`: 유스케이스 흐름 제어(읽기/파싱/검증/계산/출력).
- `OperationType.cs`: 연산 식별 enum.
- `CalculationRequest.cs`: 계산에 필요한 입력 모델.
- `ICalculator.cs`: 계산 서비스 인터페이스.
- `IOperation.cs`: 연산 전략 인터페이스 (`CanHandle`, `Execute`).
- `CalculatorService.cs`: 요청 연산에 맞는 `IOperation` 구현 선택 후 실행.
- `Addition~DivisionOperation.cs`: 실제 사칙연산 로직만 담당.
- `IInputReader`, `IOutputWriter`: 입출력 추상화(콘솔 외 확장 대비).
- `ConsoleInputReader`, `ConsoleOutputWriter`: 콘솔 구현체.
- `InputParser.cs`: 사용자 입력 포맷 파싱 전담.
- `RequestValidator.cs`: 숫자/연산 가능 여부/도메인 규칙 검증.
- `DomainException.cs`: 도메인 오류 통일된 표현.
- `DependencyConfig.cs`: 객체 생성/조립 책임 분리.

## 클래스 책임 정의 (SRP 기준)

- `ArithmeticApp`
  - 책임: 앱 실행 시나리오 제어
  - 비책임: 실제 수학 계산, 파싱 세부 구현, 콘솔 API 직접 호출
- `CalculatorService`
  - 책임: 연산 전략 라우팅
  - 비책임: 입력 파싱/검증/출력
- `IOperation` 구현체들
  - 책임: 해당 연산 1개만 수행
  - 비책임: 어떤 연산을 쓸지 결정
- `InputParser`
  - 책임: 문자열 → 도메인 요청 변환
  - 비책임: 연산 실행
- `RequestValidator`
  - 책임: 요청 유효성 검증
  - 비책임: I/O, 계산
- `ConsoleInputReader` / `ConsoleOutputWriter`
  - 책임: 콘솔과의 입출력
  - 비책임: 비즈니스 규칙

## 확장 포인트 (추후 기능 추가 대비)

- `%`, `^` 같은 신규 연산: `IOperation` 구현 클래스만 추가하면 됨.
- 파일 입력/출력 지원: `IInputReader`, `IOutputWriter` 새 구현체 추가.
- 명령어 모드/배치 모드: `ArithmeticApp` 흐름 분기만 추가.
- 로그/모니터링: `app` 계층에 데코레이터 또는 로깅 서비스 삽입.

원하시면 이 구조 기준으로 **실제 초기 템플릿 파일(빈 클래스 + 인터페이스)**까지 바로 생성해드릴게요.

---

**User**

Report 폴더에 지금 분석한 내용을 보고서로 내보내줘

---

**Cursor**

요청하신 설계 내용을 `Report` 폴더에 새 보고서로 정리하겠습니다. 먼저 기존 보고서 형식을 확인한 뒤 같은 톤으로 저장할게요.

기존 보고서 포맷에 맞춰 `Report` 폴더에 새 마크다운 보고서를 추가하겠습니다. 제목/섹션/체크리스트까지 동일한 스타일로 정리합니다.

`Report` 폴더에 보고서로 내보냈습니다.

- 생성 파일: `Report/02_Arithmetic_ProjectStructure_Report.md`
- 포함 내용:
  - 기본 폴더 구조
  - 각 파일 역할 설명
  - 클래스 책임 정의(SRP 기준)
  - 확장성 고려 사항
  - 적용 체크리스트

원하시면 파일명을 과제 번호 규칙에 맞춰(예: `01_...`, `02_...`) 일괄 정리해드릴게요.

