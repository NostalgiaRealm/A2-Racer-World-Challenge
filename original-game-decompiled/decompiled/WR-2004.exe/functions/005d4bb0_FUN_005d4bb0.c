
/* ==== FUN_005d4bb0 @ 005d4bb0 ==== 
 * signature: undefined FUN_005d4bb0(void)
 * body: 005d4bb0-005d4d2a
 */

void FUN_005d4bb0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  uint local_c;
  int local_8;
  undefined4 local_4;
  
  local_c = 1;
  local_4 = FUN_005d0ea0(DAT_006590ec + 1);
  DAT_006596b0 = FUN_005d2d10();
  DAT_006596e8 = 0;
  DAT_006596e4 = 0;
  DAT_006596b4 = DAT_006596b0;
  DAT_006596bc = DAT_006596b0;
  DAT_006596d8 = FUN_005d6c00(0);
  iVar2 = DAT_006596bc;
  iVar4 = DAT_006596bc;
  DAT_006596dc = DAT_006596d8;
  DAT_006596e0 = DAT_006596d8;
  if (param_1 != 0) {
    uVar6 = *(undefined4 *)(param_1 + 4);
    iVar3 = FUN_005d0e40(param_1);
    iVar2 = DAT_006596bc;
    iVar4 = DAT_006596bc;
    if (0 < iVar3) {
      iVar7 = 0;
      iVar1 = param_1;
      do {
        local_8 = iVar1 + 4;
        iVar4 = FUN_005d2d10();
        uVar5 = FUN_005d0be0(param_1,iVar3,iVar7,0);
        *(undefined4 *)(iVar4 + 0x34) = uVar5;
        *(uint *)(iVar4 + 0x50) =
             (local_c << 0xb ^ *(uint *)(iVar4 + 0x50)) & 0x800 ^ *(uint *)(iVar4 + 0x50);
        FUN_005d1620(iVar4);
        *(uint *)(iVar4 + 0x50) = *(uint *)(iVar4 + 0x50) | 0x200;
        FUN_005d16a0(uVar6);
        FUN_005d02c0(&local_4,iVar4);
        uVar6 = *(undefined4 *)(iVar1 + 8);
        local_c = local_c ^ 1;
        iVar7 = iVar7 + 1;
        iVar1 = local_8;
        iVar2 = DAT_006596bc;
        iVar4 = DAT_006596bc;
      } while (iVar7 < iVar3);
    }
  }
  do {
    DAT_006596bc = iVar4;
    if ((iVar2 == 0) || (*(int *)(iVar2 + 0x30) == 0)) {
      FUN_005d0f70(&local_4);
      if (0 < DAT_00658f18) {
        FUN_00553791(DAT_0065969c,s_qh_createsimplex__created_simple_00649100);
      }
      return;
    }
    if (iVar4 != 0) {
      iVar3 = 4;
      do {
        if (*(int *)(iVar4 + 0x30) == 0) break;
        if (iVar4 != iVar2) {
          *(int *)(iVar3 + *(int *)(iVar2 + 0x3c)) = iVar4;
          iVar3 = iVar3 + 4;
        }
        iVar4 = *(int *)(iVar4 + 0x30);
      } while (iVar4 != 0);
    }
    FUN_005d14e0(*(undefined4 *)(iVar2 + 0x3c),DAT_006590ec);
    iVar2 = *(int *)(iVar2 + 0x30);
    iVar4 = DAT_006596bc;
  } while( true );
}


