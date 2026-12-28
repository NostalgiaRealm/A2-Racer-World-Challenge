
/* ==== FUN_00446d90 @ 00446d90 ==== 
 * signature: undefined FUN_00446d90(void)
 * body: 00446d90-00446e41
 */

void __thiscall FUN_00446d90(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  
  iVar4 = 0;
  sVar3 = 0;
  for (puVar1 = *(undefined4 **)(param_2 + 0x20); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    iVar2 = puVar1[0x10];
    if (iVar4 < *(short *)(param_2 + 0x40)) {
      *(undefined2 *)(iVar2 + 0x50) = 0xffff;
    }
    else {
      iVar4 = iVar4 + 1;
      uVar5 = FUN_00437410(param_2);
      *(undefined4 *)(iVar2 + 0x58) = uVar5;
      uVar5 = FUN_00437410(param_2);
      *(undefined4 *)(iVar2 + 0x5c) = uVar5;
      *(undefined4 *)(iVar2 + 100) = puVar1[0x16];
      *(undefined4 *)(iVar2 + 0x60) = puVar1[0x19];
      if (*(ushort *)(param_1 + 0x24) <= *(ushort *)(param_1 + 0x26)) {
        FUN_00428ee0();
      }
      *(int *)(*(int *)(param_1 + 0x28) + (uint)*(ushort *)(param_1 + 0x26) * 4) = iVar2;
      *(short *)(param_1 + 0x26) = *(short *)(param_1 + 0x26) + 1;
      *(short *)(iVar2 + 0x50) = sVar3;
      sVar3 = sVar3 + 1;
    }
  }
  return;
}


