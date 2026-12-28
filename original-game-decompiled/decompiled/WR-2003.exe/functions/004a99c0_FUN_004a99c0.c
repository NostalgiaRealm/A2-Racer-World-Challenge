
/* ==== FUN_004a99c0 @ 004a99c0 ==== 
 * signature: undefined FUN_004a99c0(void)
 * body: 004a99c0-004a9a79
 */

void __fastcall FUN_004a99c0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x30) != '\0')) {
    if (*(int *)(iVar1 + 0xa4) != *(int *)(*(int *)(iVar1 + 0xc0) + 0x84)) {
      FUN_00491410();
    }
    if ((*(uint *)(*(int *)(param_1 + 4) + 8) >> 3 & 1) == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x6c);
    }
    *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar1 + 0x8c);
    *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar1 + 0x90);
    *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar1 + 0x94);
    iVar1 = *(int *)(param_1 + 0x14);
    if (*(int *)(iVar1 + 0xa4) != *(int *)(*(int *)(iVar1 + 0xc0) + 0x84)) {
      FUN_00491410();
    }
    if ((*(uint *)(*(int *)(param_1 + 4) + 8) >> 3 & 1) != 0) {
      puVar3 = (undefined4 *)(iVar1 + 0x68);
      puVar4 = (undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x6c) + 0x2c);
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar4 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar4 = puVar4 + 1;
      }
      return;
    }
    puVar3 = (undefined4 *)(iVar1 + 0x68);
    puVar4 = (undefined4 *)&DAT_0000002c;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}


