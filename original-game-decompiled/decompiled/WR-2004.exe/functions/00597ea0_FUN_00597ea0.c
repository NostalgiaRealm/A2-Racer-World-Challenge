
/* ==== FUN_00597ea0 @ 00597ea0 ==== 
 * signature: undefined FUN_00597ea0(void)
 * body: 00597ea0-00597f27
 */

void __fastcall FUN_00597ea0(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  byte bVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x14);
  if ((uVar1 >> 10 & 1) == 0) {
    FUN_0057f110();
    return;
  }
  if ((-1 < *(int *)(param_1 + 0x118)) &&
     (iVar2 = *(int *)(*(int *)(param_1 + 0xe8) + *(int *)(param_1 + 0x118) * 4), iVar2 != 0)) {
    bVar4 = (byte)*(undefined2 *)(iVar2 + 0xd4);
    if (((bVar4 >> 6 & 1) != 0) && ((-1 < (char)bVar4 || ((*(byte *)(iVar2 + 0x15) & 1) != 0)))) {
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(iVar2 + 0x1c);
      *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(iVar2 + 0x20);
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(iVar2 + 0x24);
      uVar3 = *(undefined4 *)(iVar2 + 0x28);
      *(ushort *)(param_1 + 0x14) = uVar1 | 0x100;
      *(undefined4 *)(param_1 + 0x28) = uVar3;
      return;
    }
  }
  *(ushort *)(param_1 + 0x14) = uVar1 & 0xfeff;
  return;
}


