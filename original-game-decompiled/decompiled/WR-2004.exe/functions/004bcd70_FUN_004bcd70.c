
/* ==== FUN_004bcd70 @ 004bcd70 ==== 
 * signature: undefined FUN_004bcd70(void)
 * body: 004bcd70-004bce76
 */

void __fastcall FUN_004bcd70(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  
  uVar4 = (uint)*(ushort *)(param_1 + 0xc);
  iVar2 = thunk_FUN_00479a60(uVar4 << 4);
  iVar7 = 0;
  if (uVar4 != 0) {
    puVar3 = (undefined4 *)(iVar2 + 8);
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 8) + iVar7 * 4);
      if (*(int *)(iVar1 + 0x14) == 0) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = *(undefined4 *)(*(int *)(iVar1 + 0x14) + 4);
      }
      puVar3[-1] = uVar5;
      if (*(int *)(iVar1 + 0x10) == 0) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = *(undefined4 *)(*(int *)(iVar1 + 0x10) + 4);
      }
      *puVar3 = uVar5;
      if (*(int *)(iVar1 + 0xc) == 0) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = *(undefined4 *)(*(int *)(iVar1 + 0xc) + 4);
      }
      puVar3[-2] = uVar5;
      if (*(int *)(iVar1 + 0x18) == 0) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = *(undefined4 *)(*(int *)(iVar1 + 0x18) + 4);
      }
      puVar3[1] = uVar5;
      *(undefined4 *)(iVar1 + 0x14) = 0;
      *(undefined4 *)(iVar1 + 0x10) = 0;
      *(undefined4 *)(iVar1 + 0xc) = 0;
      *(undefined4 *)(iVar1 + 0x18) = 0;
      iVar7 = iVar7 + 1;
      puVar3 = puVar3 + 4;
    } while (iVar7 < (int)uVar4);
  }
  iVar7 = 0;
  if (uVar4 != 0) {
    piVar6 = (int *)(iVar2 + 8);
    do {
      uVar5 = *(undefined4 *)(*(int *)(param_1 + 8) + iVar7 * 4);
      if (-1 < piVar6[-1]) {
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + piVar6[-1] * 4) + 0x14) = uVar5;
      }
      if (-1 < *piVar6) {
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + *piVar6 * 4) + 0x10) = uVar5;
      }
      if (-1 < piVar6[-2]) {
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + piVar6[-2] * 4) + 0xc) = uVar5;
      }
      if (-1 < piVar6[1]) {
        *(undefined4 *)(*(int *)(*(int *)(param_1 + 8) + piVar6[1] * 4) + 0x18) = uVar5;
      }
      iVar7 = iVar7 + 1;
      piVar6 = piVar6 + 4;
    } while (iVar7 < (int)uVar4);
  }
  thunk_FUN_00479b20(iVar2);
  return;
}


