
/* ==== FUN_004a0120 @ 004a0120 ==== 
 * signature: undefined FUN_004a0120(void)
 * body: 004a0120-004a0173
 */

void __thiscall FUN_004a0120(undefined4 param_1,int *param_2,int param_3,undefined4 param_4)

{
  undefined4 extraout_ECX;
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = param_1;
  if (*param_2 != 0) {
    uVar2 = param_4;
    FUN_004aef50(param_1);
    FUN_004e1fc0(uVar1,uVar2);
    FUN_004a0090(uVar1,uVar2);
    uVar1 = extraout_ECX;
  }
  *param_2 = param_3;
  if (param_3 != 0) {
    FUN_004aef50(param_1);
    FUN_004e1fc0(uVar1,param_4);
    FUN_0049ffb0(uVar1,param_4);
  }
  return;
}


