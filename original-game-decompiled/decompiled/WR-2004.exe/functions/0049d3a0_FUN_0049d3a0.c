
/* ==== FUN_0049d3a0 @ 0049d3a0 ==== 
 * signature: undefined FUN_0049d3a0(void)
 * body: 0049d3a0-0049d427
 */

void __thiscall FUN_0049d3a0(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_EBX;
  int *piVar3;
  int iVar4;
  
  iVar2 = param_3;
  iVar1 = *param_1;
  param_1[4] = 2;
  piVar3 = param_1;
  iVar4 = param_3;
  FUN_004bf620(&param_2);
  (**(code **)(iVar1 + 0x20))(piVar3,iVar4);
  if (*(int *)(*(int *)(iVar2 + 0xc) + 0x58) != 0) {
    FUN_00601440(*(undefined4 *)(iVar2 + 4),unaff_EBX);
    FUN_00601470(unaff_EBX);
    FUN_006014a0();
    FUN_006013f0();
  }
  param_1[4] = 3;
  if ((unaff_EBX != (undefined4 *)0x0) &&
     (iVar1 = unaff_EBX[1], unaff_EBX[1] = iVar1 + -1, iVar1 + -1 == 0)) {
    (**(code **)*unaff_EBX)(1);
  }
  return;
}


