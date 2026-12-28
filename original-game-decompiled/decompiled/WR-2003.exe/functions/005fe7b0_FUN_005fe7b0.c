
/* ==== FUN_005fe7b0 @ 005fe7b0 ==== 
 * signature: undefined FUN_005fe7b0(void)
 * body: 005fe7b0-005fea42
 */

void FUN_005fe7b0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_4 = 0;
  local_8 = 0;
  local_c = 0;
  local_10 = 0;
  if (1 < DAT_006675d0) {
    if (DAT_00667d74 == 0) {
      uVar9 = 0xffffffff;
    }
    else {
      uVar9 = *(undefined4 *)(DAT_00667d74 + 0x4c);
    }
    FUN_005592e1(DAT_00667d54,s_qh_all_merges__starting_to_merge_00661258,uVar9);
  }
LAB_005fe7f8:
  do {
    bVar6 = false;
    iVar10 = FUN_005dc790(DAT_00667e48);
    while (iVar10 != 0) {
      puVar11 = (undefined4 *)FUN_005dbf90(DAT_00667e48);
      while (puVar11 != (undefined4 *)0x0) {
        iVar10 = puVar11[2];
        iVar2 = puVar11[3];
        iVar3 = puVar11[4];
        if (puVar11 != (undefined4 *)0x0) {
          DAT_00667f04 = DAT_00667f04 + 1;
          puVar1 = (undefined4 *)(DAT_00667ed0 + *(int *)(DAT_00667ed8 + 0x60) * 4);
          *puVar11 = *puVar1;
          *puVar1 = puVar11;
        }
        uVar4 = *(uint *)(iVar10 + 0x50);
        if ((((uVar4 & 0x400) == 0) && (uVar5 = *(uint *)(iVar2 + 0x50), (uVar5 & 0x400) == 0)) &&
           (((((uVar4 & 0x200) == 0 || ((uVar4 & 0x4000000) != 0)) &&
             (((uVar5 & 0x200) == 0 || ((uVar5 & 0x4000000) != 0)))) ||
            ((DAT_006675fc == 0 || (2 < iVar3)))))) {
          FUN_006009e0(iVar10,iVar2,iVar3);
          iVar10 = FUN_006006e0();
          local_c = local_c + iVar10;
          local_10 = local_10 + 1;
          bVar6 = true;
          if (iVar3 == 3) {
            local_8 = local_8 + 1;
          }
          else {
            local_4 = local_4 + 1;
          }
        }
        puVar11 = (undefined4 *)FUN_005dbf90(DAT_00667e48);
      }
      if (((DAT_00667e18 != 0) && (DAT_006677a4 < 6)) && (2 < local_10)) {
        local_10 = 0;
        FUN_00602aa0();
      }
      FUN_005ffdf0(DAT_00667d74);
      iVar10 = FUN_005dc790(DAT_00667e48);
    }
    if (DAT_00667bc8 != 0) {
      bVar7 = false;
      if ((3 < DAT_006677a4) && (piVar8 = DAT_00667d90, DAT_00667e18 != 0)) {
        for (; (piVar8 != (int *)0x0 && (*piVar8 != 0)); piVar8 = (int *)*piVar8) {
          piVar8[5] = piVar8[5] | 0x4000000;
        }
        bVar7 = true;
      }
      if ((((bVar6) || (param_1 != 0)) && ((DAT_006675f8 == 0 || (DAT_00667e18 != 0)))) &&
         (DAT_006677a4 < 6)) {
        param_1 = 0;
      }
      else if (!bVar7) goto LAB_005fe9aa;
      iVar10 = FUN_00602aa0();
      if (iVar10 != 0) {
        FUN_005ffdf0(DAT_00667d74);
        goto LAB_005fe7f8;
      }
    }
LAB_005fe9aa:
    if ((param_2 == 0) || (iVar10 = FUN_00603730(), iVar10 == 0)) {
      if ((DAT_00667594 != 0) && (DAT_006675f8 == 0)) {
        DAT_00667ea0 = DAT_00667700;
        DAT_00667700 = 0;
        FUN_005df200(DAT_00667d74,0);
        DAT_00667700 = DAT_00667ea0;
      }
      if (0 < DAT_006675d0) {
        FUN_005592e1(DAT_00667d54,s_qh_all_merges__merged__d_coplana_006611f8,local_4,local_8,
                     local_c);
      }
      if ((3 < DAT_006675d0) && (DAT_00667d9c < 0x32)) {
        FUN_005e2cf0();
      }
      return;
    }
  } while( true );
}


