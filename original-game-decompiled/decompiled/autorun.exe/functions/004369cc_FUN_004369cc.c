
/* ==== FUN_004369cc @ 004369cc ==== 
 * signature: undefined __register FUN_004369cc(int * param_1)
 * body: 004369cc-004369f0
 */

void FUN_004369cc(int *param_1)

{
  HANDLE pvVar1;
  
  if (*(char *)((int)param_1 + 0x35) != '\0') {
    pvVar1 = FUN_00421c54((HWND)param_1[0xb]);
    if (pvVar1 != (HANDLE)0x0) {
      FUN_004369a8(param_1,*(char *)((int)pvVar1 + 0x4f));
      *(undefined1 *)((int)param_1 + 0x35) = 1;
    }
  }
  return;
}


