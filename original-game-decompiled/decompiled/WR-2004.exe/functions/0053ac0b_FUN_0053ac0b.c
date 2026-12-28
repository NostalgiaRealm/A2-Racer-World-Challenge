
/* ==== FUN_0053ac0b @ 0053ac0b ==== 
 * signature: undefined FUN_0053ac0b(void)
 * body: 0053ac0b-0053ac0f
 */

void __thiscall FUN_0053ac0b(int param_1,uint param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(ushort *)(param_1 + 0x2c) == param_2) {
    uVar2 = (uint)*(ushort *)(param_1 + 0x2c);
    if ((uint)*(ushort *)(param_1 + 0x2e) < uVar2 + 1) {
      uVar5 = uVar2;
      if (*(ushort *)(param_1 + 0x2c) < 2) {
        uVar5 = 1;
      }
      uVar4 = uVar2 + uVar5;
      if ((uint)DAT_00631b00 < uVar2 + uVar5) {
        uVar4 = (uint)DAT_00631b00;
      }
      iVar3 = FUN_00479990(uVar4 * 4,&param_2);
      if ((iVar3 != 0) && (param_2 != uVar4 * 4)) {
        uVar4 = param_2 >> 2;
      }
      FUN_004796b0(*(int *)(param_1 + 0x28),
                   *(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_1 + 0x2c) * 4,iVar3);
      FUN_00479a20(*(undefined4 *)(param_1 + 0x28),(uint)*(ushort *)(param_1 + 0x2e) << 2);
      *(int *)(param_1 + 0x28) = iVar3;
      *(short *)(param_1 + 0x2e) = (short)uVar4;
    }
    puVar1 = (undefined4 *)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_1 + 0x2c) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_3;
    }
    *(short *)(param_1 + 0x2c) = *(short *)(param_1 + 0x2c) + 1;
  }
  return;
}


