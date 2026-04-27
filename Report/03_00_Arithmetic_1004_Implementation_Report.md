# Arithmetic_1004 사칙연산 구현 및 테스트 보고서

## 1. 작업 개요
- 작업 폴더: `Arithmetic_1004`
- 목표: 순수 로직 기반 사칙연산 기능(`add`, `subtract`, `multiply`, `divide`) 구현 및 단위 테스트 작성
- 핵심 요구사항 반영:
  - 0으로 나누기 예외 처리
  - 입력/출력 명확화
  - 순수 로직 중심 설계
  - 단위 테스트 포함

## 2. 생성된 프로젝트/파일 구조
```text
Arithmetic_1004/
├─ src/
│  └─ Arithmetic.Core/
│     ├─ Arithmetic.Core.csproj
│     └─ ArithmeticOperations.cs
└─ tests/
   └─ Arithmetic.Core.Tests/
      ├─ Arithmetic.Core.Tests.csproj
      └─ ArithmeticOperationsTests.cs
```

## 3. 구현 코드 요약

### 3.1 순수 로직 클래스
- 파일: `Arithmetic_1004/src/Arithmetic.Core/ArithmeticOperations.cs`
- 형태: `public static class ArithmeticOperations`
- 제공 함수:
  - `Add(decimal left, decimal right): decimal`
  - `Subtract(decimal left, decimal right): decimal`
  - `Multiply(decimal left, decimal right): decimal`
  - `Divide(decimal left, decimal right): decimal`

### 3.2 입력/출력 명확성
- 입력:
  - 모든 연산 함수는 `decimal left`, `decimal right`를 입력으로 받는다.
- 출력:
  - 모든 연산 함수는 계산 결과 `decimal`을 반환한다.
- 부수효과:
  - 콘솔 출력, 파일 I/O, DB 접근 없이 계산 로직만 수행한다.

## 4. 예외 처리 설계

### 4.1 0으로 나누기 방어 로직
- 대상 함수: `Divide(decimal left, decimal right)`
- 처리 방식:
  - `right == 0` 조건에서 `DivideByZeroException` 발생
  - 메시지: `"0으로 나눌 수 없습니다."`

### 4.2 예외 처리 의도
- 잘못된 입력(분모 0)을 조기에 차단해 계산 오류를 명확히 알린다.
- 호출부(상위 계층)에서 예외를 받아 사용자 메시지 처리 또는 재시도 정책을 적용하기 쉽도록 표준 예외를 사용했다.

## 5. 단위 테스트 구성

### 5.1 테스트 파일
- `Arithmetic_1004/tests/Arithmetic.Core.Tests/ArithmeticOperationsTests.cs`

### 5.2 검증 항목
- 정상 케이스:
  - `Add`, `Subtract`, `Multiply`, `Divide` 각각 다중 입력 케이스 검증
  - 양수/음수/소수(`decimal`) 케이스 포함
- 예외 케이스:
  - `Divide(10, 0)` 호출 시 `DivideByZeroException` 발생 검증
  - 예외 메시지 `"0으로 나눌 수 없습니다."` 검증

## 6. 실행 확인 결과
- 코드 및 테스트 파일 생성 완료
- 참고: 현재 실행 환경에서 `dotnet` 명령이 인식되지 않아 실제 `dotnet test` 실행은 미완료
  - 확인된 메시지: `CommandNotFoundException` (`dotnet` 미설치/미등록 추정)

## 7. 후속 실행 가이드
- .NET SDK 설치 후 아래 명령으로 테스트 실행:

```powershell
dotnet test "c:\DEV\Arithmetic_XXX\Arithmetic_1004\tests\Arithmetic.Core.Tests\Arithmetic.Core.Tests.csproj"
```

## 8. 결론
- 요구된 사칙연산 4개 함수와 0 나누기 예외 처리를 순수 로직으로 구현했다.
- 입력/출력 시그니처를 단순하고 명확하게 유지했다.
- 정상/예외 시나리오를 포함한 단위 테스트를 함께 구성해 검증 기반을 마련했다.
