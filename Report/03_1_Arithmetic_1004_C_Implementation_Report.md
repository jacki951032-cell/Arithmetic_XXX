# Arithmetic_1004 C 사칙연산 구현/환경설정 보고서

## 1. 작업 개요
- 작업 경로: `c:\DEV\Arithmetic_XXX\Arithmetic_1004`
- 목표:
  - C 기반 사칙연산 기능 구현 (`add`, `subtract`, `multiply`, `divide`)
  - 0으로 나누기 예외 처리
  - 입력/출력 분리(로직 중심)
  - 단위 테스트 구성
  - Windows 환경에서 빌드 도구 및 Git 초기화

## 2. 산출물(파일) 목록

### 2.1 구현 코드
- `Arithmetic_1004/src/arithmetic.h`
- `Arithmetic_1004/src/arithmetic.c`
- `Arithmetic_1004/src/main.c`

### 2.2 테스트 코드
- `Arithmetic_1004/tests/test_arithmetic.c`

### 2.3 빌드/관리 파일
- `Arithmetic_1004/Makefile`
- `Arithmetic_1004/.gitignore`

## 3. 구현 내용

### 3.1 순수 로직 계층 (`arithmetic.c`, `arithmetic.h`)
- 함수:
  - `double add(double left, double right)`
  - `double subtract(double left, double right)`
  - `double multiply(double left, double right)`
  - `ArithmeticStatus divide(double left, double right, double* result)`
- 상태 코드(`ArithmeticStatus`):
  - `ARITH_OK`
  - `ARITH_DIVIDE_BY_ZERO`
  - `ARITH_INVALID_ARGUMENT`

### 3.2 입력/출력 분리
- 순수 로직은 `src/arithmetic.c`에서만 수행
- 콘솔 I/O는 `src/main.c`에서 처리
  - 첫 번째 숫자 입력
  - 연산자 입력(`+`, `-`, `*`, `/`)
  - 두 번째 숫자 입력
  - 결과 또는 오류 메시지 출력

## 4. 예외 처리 설계

### 4.1 0으로 나누기 처리
- `divide()` 함수에서 `right == 0.0`이면 `ARITH_DIVIDE_BY_ZERO` 반환
- 호출부(`main.c`)에서 상태 코드를 검사해 사용자에게 오류 메시지 출력
  - `"오류: 0으로 나눌 수 없습니다."`

### 4.2 잘못된 인자 처리
- `result == NULL`이면 `ARITH_INVALID_ARGUMENT` 반환
- 예외 상황을 반환 코드로 명시해 제어 흐름이 명확하도록 구성

## 5. 단위 테스트 구성

### 5.1 테스트 파일
- `Arithmetic_1004/tests/test_arithmetic.c`

### 5.2 검증 항목
- 정상 케이스:
  - `add`, `subtract`, `multiply`, `divide`
- 예외 케이스:
  - `divide(10.0, 0.0, &result)` 호출 시 `ARITH_DIVIDE_BY_ZERO` 확인
- 비교 방식:
  - 부동소수 오차를 고려해 `fabs` + `epsilon(1e-9)` 사용

## 6. 빌드 및 테스트 실행 결과

### 6.1 도구 설치/인식
- 설치 완료:
  - Git: `2.54.0.windows.1`
  - GCC: `15.2.0` (WinLibs)
  - GNU Make: `4.4.1` (mingw32-make)

### 6.2 테스트 실행 결과
- 실행 결과: 총 9개 테스트 통과, 실패 0
- 출력 요약:
  - `[PASS]` 9건
  - `총 테스트: 9, 실패: 0`

## 7. Git 초기화 및 브랜치 설정 결과
- `git init` 실행
- 기본 브랜치 설정: `main`
- 작업 브랜치 생성/전환: `feature/c-arithmetic`
- `.gitignore`에 `build/` 추가
- 커밋 완료:
  - 커밋 ID: `739bd82`
  - 메시지: `Implement C arithmetic core and tests.`

## 8. 결론
- 요청 조건(사칙연산 함수, 0 나누기 예외, 명확한 I/O, 순수 로직 중심, 단위 테스트 포함)을 C 코드로 충족했다.
- Windows 환경에서 실제 빌드/테스트 및 Git 초기화/브랜치 구성을 완료해 바로 확장 가능한 상태를 만들었다.

