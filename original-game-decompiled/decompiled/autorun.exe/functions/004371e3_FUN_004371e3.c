
/* ==== FUN_004371e3 @ 004371e3 ==== 
 * signature: undefined __register FUN_004371e3(int * param_1)
 * body: 004371e3-004371e3
 */

void FUN_004371e3(int *param_1)

{
  HANDLE pvVar1;
  
  if ((PTR_DAT_00449da4[9] != '\0') && (*(char *)((int)param_1 + 0x35) != '\0')) {
    pvVar1 = FUN_004323d8((POINT *)(param_1 + 0x12));
    if (pvVar1 == (HANDLE)0x0) {
      FUN_004369a8(param_1,*(char *)(*(int *)PTR_DAT_00449c80 + 0x28));
      *(undefined1 *)((int)param_1 + 0x35) = 1;
    }
    else {
      FUN_004369a8(param_1,*(char *)((int)pvVar1 + 0x4f));
      *(undefined1 *)((int)param_1 + 0x35) = 1;
    }
  }
  return;
}


