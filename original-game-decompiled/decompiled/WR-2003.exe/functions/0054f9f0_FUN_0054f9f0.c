
/* ==== FUN_0054f9f0 @ 0054f9f0 ==== 
 * signature: undefined FUN_0054f9f0(void)
 * body: 0054f9f0-0054faa5
 */

void __thiscall FUN_0054f9f0(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 local_8;
  
  if (*(ushort *)(param_1 + 0x8c) != 0) {
    iVar1 = *(int *)(param_1 + 0x90);
    local_8 = 0;
    iVar2 = *(ushort *)(param_1 + 0x8c) - 1;
    do {
      iVar5 = (local_8 + iVar2) / 2;
      uVar7 = param_2;
      uVar3 = FUN_004e1e10(iVar5);
      uVar6 = extraout_ECX;
      FUN_0050fda0(uVar3);
      iVar4 = (**(code **)(param_1 + 0x94))(uVar6,uVar7);
      if (iVar4 == 0) goto LAB_0054fa80;
      if (((-1 < iVar4) - 1 & 0xfffffffe) + 1 == (-(uint)(iVar1 != 0) & 2) - 1) {
        local_8 = iVar5 + 1;
      }
      else {
        iVar2 = iVar5 + -1;
      }
    } while (local_8 <= iVar2);
  }
  iVar5 = -1;
LAB_0054fa80:
  *(int *)(param_1 + 0xa0) = iVar5;
  if (iVar5 < 0) {
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x9c);
  }
  return;
}


