
/* ==== FUN_004719c0 @ 004719c0 ==== 
 * signature: undefined FUN_004719c0(void)
 * body: 004719c0-00471b30
 */

void __thiscall FUN_004719c0(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 0x6c);
  }
  cVar1 = (char)param_2;
  FUN_00489680(uVar3,FUN_00471c10,param_2 & 0xff,0);
  FUN_005668b0(0,1);
  FUN_00566b50();
  FUN_00566ed0();
  FUN_00479c40();
  param_2 = *(int *)(param_1 + 4);
  if (cVar1 == '\0') {
    if (param_2 != 0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    }
    iVar7 = *(int *)(param_1 + 0x28);
    iVar6 = 0;
    if (*(short *)(iVar7 + 0x7c) != 0) {
      do {
        iVar4 = FUN_00514250();
        iVar5 = FUN_00514250();
        if (iVar4 == iVar5) {
          FUN_00475010(iVar6,1);
          break;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)(uint)*(ushort *)(iVar7 + 0x7c));
    }
    if (((param_2 == 0) || (iVar7 = *(int *)(param_2 + 8), iVar7 == 0)) ||
       (iVar6 = FUN_004020f0(), iVar6 != 1)) goto LAB_00471b23;
  }
  else {
    if (param_2 != 0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    }
    iVar7 = *(int *)(param_1 + 0x28);
    uVar2 = *(ushort *)(iVar7 + 0x7c) + 1;
    if (*(ushort *)(iVar7 + 0x7e) < uVar2) {
      uVar3 = FUN_004bf5f0(uVar2);
      FUN_004acc10(uVar3);
    }
    if (*(int *)(iVar7 + 0x78) + (uint)*(ushort *)(iVar7 + 0x7c) * 4 != 0) {
      FUN_004bf620(&param_2);
    }
    *(short *)(iVar7 + 0x7c) = *(short *)(iVar7 + 0x7c) + 1;
    if (((param_2 == 0) || (iVar7 = *(int *)(param_2 + 8), iVar7 == 0)) ||
       ((*(int *)(iVar7 + 4) == 0 || (*(int *)(*(int *)(iVar7 + 4) + 4) != 2)))) goto LAB_00471b23;
  }
  FUN_004020d0(iVar7);
LAB_00471b23:
  FUN_0041b5d0();
  return;
}


