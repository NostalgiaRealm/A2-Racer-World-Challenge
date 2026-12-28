
/* ==== FUN_0049d300 @ 0049d300 ==== 
 * signature: undefined FUN_0049d300(void)
 * body: 0049d300-0049d34c
 */

void __thiscall FUN_0049d300(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *unaff_EDI;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  iVar1 = *param_1;
  param_1[4] = 0;
  uVar2 = param_3;
  uVar3 = param_3;
  uVar4 = param_4;
  FUN_004bf620(&param_2);
  (**(code **)(iVar1 + 0x18))(uVar2,uVar3,uVar4);
  if ((unaff_EDI != (undefined4 *)0x0) &&
     (iVar1 = unaff_EDI[1], unaff_EDI[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*unaff_EDI)(1);
  }
  return;
}


