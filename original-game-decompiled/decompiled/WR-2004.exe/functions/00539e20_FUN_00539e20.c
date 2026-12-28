
/* ==== FUN_00539e20 @ 00539e20 ==== 
 * signature: undefined FUN_00539e20(void)
 * body: 00539e20-00539f39
 */

undefined4 __thiscall FUN_00539e20(int param_1,int *param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 extraout_ECX;
  undefined4 *unaff_EDI;
  undefined4 *puVar5;
  undefined1 local_8 [4];
  undefined4 *local_4;
  
  FUN_00539f40();
  uVar4 = extraout_ECX;
  puVar5 = param_3;
  FUN_004bf620(&param_2);
  FUN_00539f50(uVar4,puVar5);
  uVar3 = *(ushort *)(param_1 + 0x34) + 1;
  if (*(ushort *)(param_1 + 0x36) < uVar3) {
    uVar4 = FUN_0050ae50(uVar3);
    FUN_0053ec60(uVar4);
  }
  puVar1 = (undefined1 *)(*(int *)(param_1 + 0x30) + (uint)*(ushort *)(param_1 + 0x34) * 8);
  if (puVar1 != (undefined1 *)0x0) {
    *puVar1 = local_8[0];
    FUN_004bf620(local_8);
    *(undefined4 **)(puVar1 + 4) = local_4;
  }
  *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + 1;
  FUN_0053a1d0(param_2);
  if ((((int *)param_2[6] != (int *)0x0) &&
      ((**(code **)(*(int *)param_2[6] + 0xa0))(&param_3,param_2), param_3 != (undefined4 *)0x0)) &&
     (iVar2 = param_3[1], param_3[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)*param_3)(1);
  }
  (**(code **)(*param_2 + 0x60))(0xbf800000,1);
  if ((unaff_EDI != (undefined4 *)0x0) &&
     (iVar2 = unaff_EDI[1], unaff_EDI[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)*unaff_EDI)(1);
  }
  if ((local_4 != (undefined4 *)0x0) &&
     (iVar2 = local_4[1], local_4[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)*local_4)(1);
  }
  return 0;
}


