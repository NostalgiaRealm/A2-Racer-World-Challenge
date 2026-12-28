
/* ==== FUN_005f27d0 @ 005f27d0 ==== 
 * signature: undefined FUN_005f27d0(void)
 * body: 005f27d0-005f2a7c
 */

void FUN_005f27d0(int param_1,int param_2)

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
  if (1 < DAT_00658f18) {
    if (DAT_006596bc == 0) {
      uVar9 = 0xffffffff;
    }
    else {
      uVar9 = *(undefined4 *)(DAT_006596bc + 0x4c);
    }
    FUN_00553791(DAT_0065969c,s_qh_all_merges__starting_to_merge_00652d38,uVar9);
  }
LAB_005f2820:
  do {
    bVar6 = false;
    iVar10 = FUN_005d0e40(DAT_00659790);
    while (iVar10 != 0) {
      puVar11 = (undefined4 *)FUN_005d0640(DAT_00659790);
      while (puVar11 != (undefined4 *)0x0) {
        iVar10 = puVar11[2];
        iVar2 = puVar11[3];
        iVar3 = puVar11[4];
        DAT_0065984c = DAT_0065984c + 1;
        puVar1 = (undefined4 *)(DAT_00659818 + *(int *)(DAT_00659820 + 0x60) * 4);
        *puVar11 = *puVar1;
        *puVar1 = puVar11;
        uVar4 = *(uint *)(iVar10 + 0x50);
        if ((((uVar4 & 0x400) == 0) && (uVar5 = *(uint *)(iVar2 + 0x50), (uVar5 & 0x400) == 0)) &&
           (((((uVar4 & 0x200) == 0 || ((uVar4 & 0x4000000) != 0)) &&
             (((uVar5 & 0x200) == 0 || ((uVar5 & 0x4000000) != 0)))) ||
            ((DAT_00658f44 == 0 || (2 < iVar3)))))) {
          FUN_005f49e0(iVar10,iVar2,iVar3);
          iVar10 = FUN_005f46e0();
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
        puVar11 = (undefined4 *)FUN_005d0640(DAT_00659790);
      }
      if (((DAT_00659760 != 0) && (DAT_006590ec < 6)) && (2 < local_10)) {
        local_10 = 0;
        FUN_005f6a10();
      }
      FUN_005f3e00(DAT_006596bc);
      iVar10 = FUN_005d0e40(DAT_00659790);
    }
    if (DAT_00659510 != 0) {
      bVar7 = false;
      if ((3 < DAT_006590ec) && (piVar8 = DAT_006596d8, DAT_00659760 != 0)) {
        while ((piVar8 != (int *)0x0 && ((int *)*piVar8 != (int *)0x0))) {
          piVar8[5] = piVar8[5] | 0x4000000;
          piVar8 = (int *)*piVar8;
        }
        bVar7 = true;
      }
      if ((((bVar6) || (param_1 != 0)) && ((DAT_00658f40 == 0 || (DAT_00659760 != 0)))) &&
         (DAT_006590ec < 6)) {
        param_1 = 0;
      }
      else if (!bVar7) goto LAB_005f29e1;
      iVar10 = FUN_005f6a10();
      if (iVar10 != 0) {
        FUN_005f3e00(DAT_006596bc);
        goto LAB_005f2820;
      }
    }
LAB_005f29e1:
    if ((param_2 == 0) || (iVar10 = FUN_005f76b0(), iVar10 == 0)) {
      if ((DAT_00658edc != 0) && (DAT_00658f40 == 0)) {
        DAT_006597e8 = DAT_00659048;
        DAT_00659048 = 0;
        FUN_005d3840(DAT_006596bc,0);
        DAT_00659048 = DAT_006597e8;
      }
      if (0 < DAT_00658f18) {
        FUN_00553791(DAT_0065969c,s_qh_all_merges__merged__d_coplana_00652cd8,local_4,local_8,
                     local_c);
      }
      if ((3 < DAT_00658f18) && (DAT_006596e4 < 0x32)) {
        FUN_005d7300();
        return;
      }
      return;
    }
  } while( true );
}


