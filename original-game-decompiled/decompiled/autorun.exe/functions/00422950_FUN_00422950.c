
/* ==== FUN_00422950 @ 00422950 ==== 
 * signature: undefined __register FUN_00422950(int param_1, char param_2, undefined4 param_3)
 * body: 00422950-004229ac
 */

void FUN_00422950(int param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (DAT_0044a778 == (int *)0x0) {
      DAT_0044a778 = (int *)FUN_00402d30((int *)&PTR_FUN_0040db24,'\x01',param_3);
    }
    iVar1 = FUN_0040f1f8((int)DAT_0044a778,param_1);
    if (param_2 == '\0') {
      if (iVar1 != -1) {
        FUN_0040f08c(DAT_0044a778,iVar1);
      }
    }
    else if (iVar1 == -1) {
      FUN_0040f040(DAT_0044a778,param_1);
    }
  }
  return;
}


