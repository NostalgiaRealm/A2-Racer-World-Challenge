
/* ==== FUN_0054a1f0 @ 0054a1f0 ==== 
 * signature: undefined FUN_0054a1f0(void)
 * body: 0054a1f0-0054a2a6
 */

void __thiscall FUN_0054a1f0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  if (*(ushort *)(param_1 + 0x8c) != 0) {
    iVar1 = *(int *)(param_1 + 0x90);
    iVar5 = 0;
    iVar2 = *(ushort *)(param_1 + 0x8c) - 1;
    do {
      iVar6 = (iVar2 + iVar5) / 2;
      uVar8 = param_2;
      uVar3 = FUN_0047c0c0(iVar6);
      uVar7 = extraout_ECX;
      FUN_004bf620(uVar3);
      iVar4 = (**(code **)(param_1 + 0x94))(uVar7,uVar8);
      if (iVar4 == 0) goto LAB_0054a281;
      if ((uint)(-1 < iVar4) * 2 + -1 == (uint)(iVar1 != 0) * 2 + -1) {
        iVar5 = iVar6 + 1;
      }
      else {
        iVar2 = iVar6 + -1;
      }
    } while (iVar5 <= iVar2);
  }
  iVar6 = -1;
LAB_0054a281:
  *(int *)(param_1 + 0xa0) = iVar6;
  if (iVar6 < 0) {
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x9c);
  }
  return;
}


