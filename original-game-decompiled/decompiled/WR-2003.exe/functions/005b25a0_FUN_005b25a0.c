
/* ==== FUN_005b25a0 @ 005b25a0 ==== 
 * signature: undefined FUN_005b25a0(void)
 * body: 005b25a0-005b26fd
 */

void __thiscall
FUN_005b25a0(int param_1,ushort param_2,undefined2 *param_3,undefined2 *param_4,undefined2 *param_5)

{
  ushort *puVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  
  if ((DAT_00651dec == *(short *)(param_1 + 0x2c)) && (DAT_00651dee + 1 == (uint)param_2)) {
    uVar4 = (short)DAT_006670e0 + 1;
  }
  else {
    DAT_00667208 = DAT_00667208 & 0xffff0000;
    DAT_00666a7c = *(int *)(param_1 + 0x40);
    uVar4 = param_2;
    DAT_00651dec = *(short *)(param_1 + 0x2c);
  }
  DAT_006670e0 = CONCAT22(DAT_006670e0._2_2_,uVar4);
  iVar2 = (DAT_00667208 & 0xffff) * 2;
  uVar3 = *(short *)(*(int *)(param_1 + 0x3c) + iVar2) - 2;
  if (uVar3 <= uVar4) {
    do {
      uVar4 = uVar4 - uVar3;
      DAT_006670e0 = CONCAT22(DAT_006670e0._2_2_,uVar4);
      puVar1 = (ushort *)(*(int *)(param_1 + 0x3c) + iVar2);
      DAT_00667208._0_2_ = (ushort)DAT_00667208 + 1;
      iVar2 = (uint)(ushort)DAT_00667208 * 2;
      DAT_00666a7c = DAT_00666a7c + (uint)*puVar1 * 2;
      uVar3 = *(short *)(*(int *)(param_1 + 0x3c) + iVar2) - 2;
    } while (uVar3 <= uVar4);
  }
  if ((DAT_006670e0 & 1) == 0) {
    *param_3 = *(undefined2 *)(DAT_00666a7c + (DAT_006670e0 & 0xffff) * 2);
    *param_4 = *(undefined2 *)(DAT_00666a7c + 2 + (DAT_006670e0 & 0xffff) * 2);
  }
  else {
    *param_3 = *(undefined2 *)(DAT_00666a7c + 2 + (DAT_006670e0 & 0xffff) * 2);
    *param_4 = *(undefined2 *)(DAT_00666a7c + (DAT_006670e0 & 0xffff) * 2);
  }
  *param_5 = *(undefined2 *)(DAT_00666a7c + 4 + (DAT_006670e0 & 0xffff) * 2);
  DAT_00651dee = param_2;
  return;
}


