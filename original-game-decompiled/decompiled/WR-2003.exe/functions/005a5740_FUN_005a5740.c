
/* ==== FUN_005a5740 @ 005a5740 ==== 
 * signature: undefined FUN_005a5740(void)
 * body: 005a5740-005a57d2
 */

void __thiscall FUN_005a5740(int param_1,undefined4 param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  undefined4 uVar4;
  ushort *puVar5;
  ushort uVar6;
  
  uVar6 = *(short *)(*(int *)(param_1 + 0xec) + 0x34) * 3;
  puVar2 = (ushort *)FUN_00423d90((uint)uVar6 << 1);
  uVar1 = 0;
  puVar5 = puVar2;
  if (uVar6 != 0) {
    do {
      *puVar5 = uVar1;
      uVar1 = uVar1 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar1 < uVar6);
  }
  if (*(int *)(param_1 + 0x100) == 0) {
    iVar3 = FUN_00423d90(0x54);
    if (iVar3 == 0) {
      uVar4 = 0;
    }
    else {
      iVar3 = *(int *)(param_1 + 0xec);
      uVar4 = FUN_0058ecc0(CONCAT22((short)((uint)iVar3 >> 0x10),*(undefined2 *)(iVar3 + 0x34)),
                           puVar2,*(undefined4 *)(iVar3 + 0x1c),*(undefined4 *)(param_1 + 0xf4),
                           param_2);
    }
    *(undefined4 *)(param_1 + 0x100) = uVar4;
  }
  FUN_00423dd0(puVar2);
  return;
}


