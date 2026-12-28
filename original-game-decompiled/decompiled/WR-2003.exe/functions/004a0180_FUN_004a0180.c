
/* ==== FUN_004a0180 @ 004a0180 ==== 
 * signature: undefined FUN_004a0180(void)
 * body: 004a0180-004a0313
 */

void __fastcall FUN_004a0180(int param_1)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int *extraout_ECX_01;
  int *extraout_ECX_02;
  int *piVar4;
  byte bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_8;
  
  FUN_004a0490(0);
  if (*(int *)(param_1 + 0x74) != 0) {
    bVar5 = *(byte *)(param_1 + 8) & 1;
    uVar7 = extraout_ECX;
    if (bVar5 != 0) {
      FUN_004a0b50(0);
      uVar7 = extraout_ECX_00;
    }
    uVar6 = 1;
    FUN_004aef50(0);
    FUN_004a0120(param_1 + 0x74,uVar7,uVar6);
    if (bVar5 != 0) {
      FUN_004a0b50(1);
    }
  }
  FUN_004a06f0(0);
  local_8 = 0;
  do {
    sVar2 = *(short *)(param_1 + 0x10 + local_8 * 8);
    while (sVar2 != 0) {
      piVar4 = *(int **)(param_1 + 0xc + local_8 * 8);
      iVar3 = *piVar4;
      if (local_8 == 0) {
        FUN_004a0490(0);
      }
      else if (local_8 == 1) {
        piVar1 = (int *)(iVar3 + 0x74);
        if (*(int *)(iVar3 + 0x74) != 0) {
          bVar5 = *(byte *)(iVar3 + 8) & 1;
          if ((bVar5 != 0) && (bVar5 != 0)) {
            FUN_0046cdb0(0,0);
            if (*piVar1 == 0) {
              piVar4 = (int *)0x0;
              if (*(int *)(iVar3 + 0x28) != 0) {
                FUN_0049e1d0(*(int *)(iVar3 + 0x28) + 0x28,iVar3 + 0x40,0);
                piVar4 = extraout_ECX_02;
              }
            }
            else {
              FUN_0049e170(iVar3 + 0x40);
              piVar4 = extraout_ECX_01;
            }
          }
          uVar7 = 1;
          FUN_004aef50(0);
          FUN_004a0120(piVar1,piVar4,uVar7);
          if ((bVar5 != 0) && ((*(byte *)(iVar3 + 8) & 1) != 1)) {
            FUN_0046cdb0(0,1);
            if (*piVar1 == 0) {
              if (*(int *)(iVar3 + 0x28) != 0) {
                FUN_0049e1d0(*(int *)(iVar3 + 0x28) + 0x28,iVar3 + 0x40,1);
              }
            }
            else {
              FUN_004a0af0(iVar3 + 0x40,1);
            }
          }
        }
      }
      else if (local_8 == 2) {
        FUN_004a06f0(0);
      }
      sVar2 = *(short *)(param_1 + 0x10 + local_8 * 8);
    }
    local_8 = local_8 + 1;
  } while (local_8 < 3);
  return;
}


