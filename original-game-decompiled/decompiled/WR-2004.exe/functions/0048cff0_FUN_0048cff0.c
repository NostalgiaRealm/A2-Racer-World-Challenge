
/* ==== FUN_0048cff0 @ 0048cff0 ==== 
 * signature: undefined FUN_0048cff0(void)
 * body: 0048cff0-0048d0b8
 */

void __fastcall FUN_0048cff0(int param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  if (*(float *)(param_1 + 8) <= 1.0) {
    *(float *)(param_1 + 0x30) = *(float *)(param_1 + 8);
  }
  else {
    *(undefined4 *)(param_1 + 0x30) = 0x3f800000;
  }
  if (*(float *)(param_1 + 0xc) <= 1.0) {
    *(float *)(param_1 + 0x90) = *(float *)(param_1 + 0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x90) = 0x3f800000;
  }
  uVar3 = *(uint *)(param_1 + 4);
  uVar5 = *(int *)(param_1 + 0xa8) - 1;
  if ((int)uVar3 <= (int)uVar5) {
    uVar5 = ((int)uVar3 < 0) - 1 & uVar3;
  }
  *(uint *)(param_1 + 0xa4) = uVar5;
  puVar6 = *(undefined4 **)(param_1 + 0x10);
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 200)) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0xdc) + iVar4 * 4) = *puVar6;
      puVar6 = puVar6 + 1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 200));
  }
  uVar1 = *(undefined4 *)(param_1 + 8);
  uVar2 = *(undefined1 *)(param_1 + 0x18);
  puVar6 = *(undefined4 **)(param_1 + 0x14);
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0xf0)) {
    do {
      *(undefined4 *)(*(int *)(param_1 + 0x105) + iVar4 * 4) = *puVar6;
      puVar6 = puVar6 + 1;
      iVar4 = iVar4 + 1;
    } while (iVar4 < *(int *)(param_1 + 0xf0));
  }
  *(undefined4 *)(param_1 + 0xf8) = uVar1;
  *(undefined1 *)(param_1 + 0xfc) = uVar2;
  return;
}


