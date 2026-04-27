# Arithmetic functions implementation
_Exported on 4/27/2026 at 14:48:09 GMT+9 from Cursor (3.2.11)_

---

**User**


Arithmetic_1004폴더를 만들고, 
사칙연산 기능을 구현해 주세요.

조건:
- add, subtract, multiply, divide 함수 포함
- 0으로 나누기 예외 처리
- 입력/출력 명확
- 순수 로직 중심
- 단위 테스트 포함

출력:
1. 구현 코드
2. 테스트 코드
3. 예외 처리 설명

---

**Cursor**

요청하신 대로 `Arithmetic_1004` 폴더를 새로 만들고, 사칙연산 순수 로직과 단위 테스트까지 바로 구현하겠습니다. 먼저 현재 워크스페이스 구조를 확인한 뒤 파일을 생성하고 테스트 실행까지 진행할게요.

프로젝트 보고서 기준이 C# 구조라서, `Arithmetic_1004` 안에 C# 순수 로직(`add/subtract/multiply/divide`)과 xUnit 단위 테스트를 맞춰서 생성하겠습니다. 이어서 바로 빌드/테스트가 가능한 최소 구조로 만들고 결과를 정리해 드릴게요.

이제 테스트 프로젝트를 추가하고, 각 함수와 0 나누기 예외를 검증하는 단위 테스트를 작성한 뒤 `dotnet test`로 확인하겠습니다.

`Arithmetic_1004` 폴더를 생성하고, 순수 로직 중심의 사칙연산 + 단위 테스트까지 구현했습니다.

## 1) 구현 코드

- 코어 프로젝트: `Arithmetic_1004/src/Arithmetic.Core/Arithmetic.Core.csproj`
- 사칙연산 함수: `Arithmetic_1004/src/Arithmetic.Core/ArithmeticOperations.cs`

```1:18:c:/DEV/Arithmetic_XXX/Arithmetic_1004/src/Arithmetic.Core/ArithmeticOperations.cs
namespace Arithmetic.Core;

public static class ArithmeticOperations
{
    public static decimal Add(decimal left, decimal right) => left + right;
    public static decimal Subtract(decimal left, decimal right) => left - right;
    public static decimal Multiply(decimal left, decimal right) => left * right;

    public static decimal Divide(decimal left, decimal right)
    {
        if (right == 0)
        {
            throw new DivideByZeroException("0으로 나눌 수 없습니다.");
        }

        return left / right;
    }
}
```

입력/출력은 각 함수 시그니처에서 명확히 분리했습니다.  
- 입력: `left`, `right` (`decimal`)
- 출력: 계산 결과 (`decimal`)
- 예외: `Divide`에서 0 나누기 시 `DivideByZeroException`

## 2) 테스트 코드

- 테스트 프로젝트: `Arithmetic_1004/tests/Arithmetic.Core.Tests/Arithmetic.Core.Tests.csproj`
- 단위 테스트: `Arithmetic_1004/tests/Arithmetic.Core.Tests/ArithmeticOperationsTests.cs`

```1:57:c:/DEV/Arithmetic_XXX/Arithmetic_1004/tests/Arithmetic.Core.Tests/ArithmeticOperationsTests.cs
using Arithmetic.Core;

namespace Arithmetic.Core.Tests;

public class ArithmeticOperationsTests
{
    [Theory]
    [InlineData(1, 2, 3)]
    [InlineData(-5, 2, -3)]
    [InlineData(1.5, 2.5, 4.0)]
    public void Add_ReturnsExpectedValue(decimal left, decimal right, decimal expected)
    {
        var result = ArithmeticOperations.Add(left, right);
        Assert.Equal(expected, result);
    }

    // ... subtract/multiply/divide 정상 케이스 테스트 ...

    [Fact]
    public void Divide_WhenRightIsZero_ThrowsDivideByZeroException()
    {
        var exception = Assert.Throws<DivideByZeroException>(() => ArithmeticOperations.Divide(10, 0));
        Assert.Equal("0으로 나눌 수 없습니다.", exception.Message);
    }
}
```

## 3) 예외 처리 설명

- `Divide(left, right)`에서 `right == 0`이면 즉시 `DivideByZeroException`을 던지도록 구현했습니다.
- 예외 메시지는 `"0으로 나눌 수 없습니다."`로 고정해 호출부에서 원인을 명확히 알 수 있게 했습니다.
- 단위 테스트에서 예외 타입과 메시지를 함께 검증해, 동작이 바뀌지 않도록 보호했습니다.

추가 확인: 현재 환경에서 `dotnet` 명령이 인식되지 않아(`CommandNotFoundException`) 테스트 실행은 못 했습니다.  
로컬에 .NET SDK 설치 후 아래 명령으로 바로 실행 가능합니다.

- `dotnet test "c:\DEV\Arithmetic_XXX\Arithmetic_1004\tests\Arithmetic.Core.Tests\Arithmetic.Core.Tests.csproj"`

---

**User**

Report 폴더에 지금 분석한 내용을 보고서로 내보내줘

---

**Cursor**

`Report` 폴더에 방금 구현한 `Arithmetic_1004` 결과(구현 코드, 테스트 코드, 예외 처리)를 정리한 보고서를 Markdown 파일로 생성하겠습니다. 파일명도 기존 규칙에 맞춰 이어서 작성할게요.

보고서를 `Report` 폴더에 생성해 두었습니다.

- 생성 파일: `Report/03_Arithmetic_1004_Implementation_Report.md`
- 포함 내용:
  - 구현 개요 및 폴더 구조
  - 사칙연산 코드 설계 요약
  - 0으로 나누기 예외 처리 방식
  - 단위 테스트 구성 및 검증 항목
  - 실행 상태(`dotnet` 미인식)와 후속 실행 가이드

원하시면 같은 내용을 기준으로 제출용 템플릿(예: 학교/팀 양식)에 맞게 제목/목차/문체까지 맞춰서 재가공해드릴게요.

