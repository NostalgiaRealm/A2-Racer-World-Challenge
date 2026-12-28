
/* ==== FUN_005c8890 @ 005c8890 ==== 
 * signature: undefined FUN_005c8890(void)
 * body: 005c8890-005c8921
 */

uint __thiscall FUN_005c8890(int param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if ((*(byte *)(*(int *)(param_2 + 8) + 0x14) & 1) != 0) {
    uVar1 = *(ushort *)(*(int *)(param_2 + 8) + 0x14);
    if (((*(uint *)(param_1 + 0x144) & 1 << (sbyte)((uVar1 & 0x1e) >> 1)) == 0) ||
       ((*(uint *)(param_1 + 0x148) & 1 << ((byte)(uVar1 >> 5) & 0xf)) == 0)) {
      uVar3 = 2;
    }
  }
  iVar2 = *(int *)(*(int *)(param_2 + 0x28) + 0x18);
  if ((iVar2 == 2) && ((*(byte *)(param_1 + 0x6c) & 8) == 0)) {
    uVar3 = uVar3 | 4;
  }
  if ((iVar2 == 3) || (iVar2 == 4)) {
    uVar3 = uVar3 | 4;
  }
  if ((*(char *)(*(int *)(param_2 + 0x24) + 0x18) != '\0') &&
     ((*(uint *)(param_1 + 0xf4) >> 2 & 1) == 0)) {
    uVar3 = uVar3 | 0x200000;
  }
  return uVar3;
}


