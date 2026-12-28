
/* ==== FUN_004369f1 @ 004369f1 ==== 
 * signature: undefined __register FUN_004369f1(int * param_1, int * param_2)
 * body: 004369f1-004369f3
 */

void FUN_004369f1(int *param_1,int *param_2)

{
  int iVar1;
  
  if (*(char *)((int)param_1 + 0x35) != '\0') {
    iVar1 = FUN_00402ef0(param_2,(int)&PTR_FUN_00420d14);
    FUN_004369a8(param_1,*(char *)(iVar1 + 0x4f));
    *(undefined1 *)((int)param_1 + 0x35) = 1;
  }
  return;
}


