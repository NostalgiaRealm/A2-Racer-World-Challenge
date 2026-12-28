
/* ==== FUN_004b9d10 @ 004b9d10 ==== 
 * signature: undefined FUN_004b9d10(void)
 * body: 004b9d10-004b9f56
 */

void __thiscall FUN_004b9d10(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int local_24;
  int *local_20;
  int local_1c;
  
  piVar6 = (int *)(param_1 + 0x18);
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  local_20 = piVar6;
  if (*piVar6 != 0) {
    FUN_00401960();
  }
  *piVar6 = (int)param_2;
  FUN_00475eb0(param_3 + 3);
  FUN_004b5eb0();
  FUN_004b94a0();
  FUN_004b9670();
  iVar7 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      FUN_004b9f70(iVar7);
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  FUN_004b64f0();
  FUN_004bf620(piVar6);
  iVar7 = param_4;
  FUN_004bb7c0(param_1,param_4,1);
  FUN_004856d0(local_24);
  FUN_004855b0();
  FUN_0041b310();
  FUN_004ba8c0();
  FUN_004bb630(&param_3);
  FUN_004ba680();
  uVar10 = 1;
  uVar9 = extraout_ECX;
  FUN_004bf620(piVar6);
  uVar8 = extraout_ECX_00;
  FUN_004bf620(&param_3);
  iVar4 = iVar7;
  FUN_00493350(iVar7,uVar8,uVar9,uVar10);
  FUN_004b9f60();
  FUN_004bce80(iVar4,uVar8,uVar9,uVar10);
  iVar7 = *(int *)(*(int *)(iVar7 + 0xc) + 0x54);
  iVar4 = 0;
  if (*(short *)(iVar7 + 0xc) != 0) {
    do {
      iVar1 = *(int *)(*(int *)(iVar7 + 8) + iVar4 * 4);
      if (*(int *)(iVar1 + 4) != -1) {
        local_24 = iVar1;
        FUN_00495670(&local_24);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(iVar7 + 0xc));
  }
  iVar7 = *piVar6;
  local_1c = param_1 + 0x34;
  iVar4 = FUN_004b5b40(iVar7);
  if (iVar4 != 0) {
    FUN_004bf0d0(iVar4);
    FUN_004ddcc0(&local_24);
    if (local_24 != 0) {
      FUN_00401e10();
    }
  }
  uVar5 = 0;
  if (*(int *)(iVar7 + 0xf0) != 0) {
    do {
      uVar3 = *(uint *)(*(int *)(iVar7 + 0xe8) + uVar5 * 4);
      if (uVar3 != 0) {
        cVar2 = FUN_004079d0(&DAT_00658890);
        uVar3 = -(uint)(cVar2 != '\0') & uVar3;
        piVar6 = local_20;
        if (uVar3 != 0) {
          FUN_004b5dd0(uVar3,local_1c);
          piVar6 = local_20;
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(iVar7 + 0xf0));
  }
  iVar7 = *piVar6;
  if (iVar7 != 0) {
    *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
  }
  FUN_004bf620(&param_3);
  FUN_00493350();
  FUN_004b9f60();
  if (local_1c != 0) {
    FUN_00401e10();
  }
  if (iVar7 != 0) {
    FUN_00401960();
  }
  if (param_2 != (undefined4 *)0x0) {
    piVar6 = param_2 + 1;
    *piVar6 = *piVar6 + -1;
    if (*piVar6 == 0) {
      (**(code **)*param_2)(1);
    }
  }
  if (param_3 != (undefined4 *)0x0) {
    iVar7 = param_3[1];
    param_3[1] = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      param_3[1] = -1;
      (**(code **)*param_3)(1);
    }
  }
  return;
}


