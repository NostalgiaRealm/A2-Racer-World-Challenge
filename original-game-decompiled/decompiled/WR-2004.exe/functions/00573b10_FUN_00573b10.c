
/* ==== FUN_00573b10 @ 00573b10 ==== 
 * signature: undefined FUN_00573b10(void)
 * body: 00573b10-00573eb8
 */

int FUN_00573b10(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  char *pcVar13;
  uint uVar14;
  char *pcVar15;
  int local_1c;
  char *local_14;
  int local_10;
  uint local_c;
  int local_8;
  
  uVar3 = *(uint *)(param_1 + 0x3c);
  uVar4 = **(undefined4 **)(param_1 + 0x30);
  uVar5 = **(undefined4 **)(param_1 + 0x34);
  if ((*(int *)(param_1 + 0x20) == DAT_0065880c) && (*(int *)(param_1 + 0x24) == DAT_00658810)) {
    iVar7 = thunk_FUN_00479a60(0x48);
    if (iVar7 == 0) {
      param_2 = 0;
    }
    else {
      param_2 = FUN_00589d80(uVar4,uVar5,&DAT_00658948,uVar3);
    }
    uVar14 = 0;
    if (uVar3 != 0) {
      do {
        iVar6 = *(int *)(*(int *)(param_1 + 0x30) + uVar14 * 4);
        iVar10 = *(int *)(*(int *)(param_2 + 0x38) + uVar14 * 4) + *(int *)(param_2 + 0x2c);
        puVar8 = (undefined1 *)
                 (*(int *)(*(int *)(param_1 + 0x38) + uVar14 * 4) + *(int *)(param_1 + 0x2c));
        for (iVar7 = *(int *)(*(int *)(param_1 + 0x34) + uVar14 * 4); iVar9 = iVar6, iVar7 != 0;
            iVar7 = iVar7 + -1) {
          for (; iVar9 != 0; iVar9 = iVar9 + -1) {
            *(undefined1 *)(iVar10 + 2) = puVar8[3];
            *(undefined1 *)(iVar10 + 3) = *puVar8;
            puVar8 = puVar8 + 4;
            iVar10 = iVar10 + 4;
          }
        }
        uVar14 = uVar14 + 1;
      } while (uVar14 < uVar3);
    }
    iVar7 = 4;
    local_1c = 4;
  }
  else {
    if (*(int *)(param_1 + 0x20) != DAT_00658428) {
      return 0;
    }
    if (((*(int *)(param_1 + 0x24) == DAT_0065842c) && (*(int *)(param_2 + 0x18) == DAT_00658960))
       && (*(int *)(param_2 + 0x1c) == DAT_00658964)) {
      iVar7 = thunk_FUN_00479a60(0x48);
      if (iVar7 == 0) {
        param_2 = 0;
      }
      else {
        param_2 = FUN_00589d80(uVar4,uVar5,&DAT_00658948,uVar3);
      }
      uVar14 = 0;
      if (uVar3 != 0) {
        do {
          iVar10 = *(int *)(*(int *)(param_2 + 0x38) + uVar14 * 4) + *(int *)(param_2 + 0x2c);
          iVar6 = *(int *)(*(int *)(param_1 + 0x30) + uVar14 * 4);
          puVar8 = (undefined1 *)
                   (*(int *)(*(int *)(param_1 + 0x38) + uVar14 * 4) + *(int *)(param_1 + 0x2c));
          for (iVar7 = *(int *)(*(int *)(param_1 + 0x34) + uVar14 * 4); iVar9 = iVar6, iVar7 != 0;
              iVar7 = iVar7 + -1) {
            for (; iVar9 != 0; iVar9 = iVar9 + -1) {
              *(undefined1 *)(iVar10 + 2) = 0xff;
              *(undefined1 *)(iVar10 + 3) = *puVar8;
              puVar8 = puVar8 + 3;
              iVar10 = iVar10 + 4;
            }
          }
          uVar14 = uVar14 + 1;
        } while (uVar14 < uVar3);
      }
      local_1c = 4;
    }
    else {
      if (*(int *)(param_1 + 0x20) != DAT_00658428) {
        return 0;
      }
      if (*(int *)(param_1 + 0x24) != DAT_0065842c) {
        return 0;
      }
      iVar7 = thunk_FUN_00479a60(0x48);
      if (iVar7 == 0) {
        param_2 = 0;
      }
      else {
        param_2 = FUN_00589d80(uVar4,uVar5,&DAT_006583bc,uVar3);
      }
      local_1c = 2;
    }
    iVar7 = 3;
  }
  local_c = 0;
  if (uVar3 != 0) {
    do {
      pcVar11 = (char *)(*(int *)(*(int *)(param_2 + 0x38) + local_c * 4) + *(int *)(param_2 + 0x2c)
                        );
      iVar6 = *(int *)(*(int *)(param_1 + 0x30) + local_c * 4);
      pcVar15 = (char *)(*(int *)(*(int *)(param_1 + 0x38) + local_c * 4) + *(int *)(param_1 + 0x2c)
                        );
      pcVar13 = pcVar15 + iVar7 * iVar6;
      iVar12 = iVar6 + -1;
      local_10 = 0;
      iVar9 = *(int *)(*(int *)(param_1 + 0x34) + local_c * 4) + -1;
      local_14 = pcVar15;
      for (iVar10 = iVar9; local_14 = local_14 + iVar7, local_8 = iVar12, iVar10 != 0;
          iVar10 = iVar10 + -1) {
        if (iVar12 == 0) {
LAB_00573ddb:
          *pcVar11 = '\0';
        }
        else {
          do {
            cVar1 = *pcVar15;
            cVar2 = *pcVar13;
            *pcVar11 = *local_14 - cVar1;
            local_14 = local_14 + iVar7;
            pcVar15 = pcVar15 + iVar7;
            pcVar11[1] = cVar2 - cVar1;
            pcVar13 = pcVar13 + iVar7;
            pcVar11 = pcVar11 + local_1c;
            local_8 = local_8 + -1;
          } while (local_8 != 0);
          if (iVar12 == 0) goto LAB_00573ddb;
          *pcVar11 = *pcVar15 - pcVar15[-iVar7];
        }
        pcVar11[1] = *pcVar13 - *pcVar15;
        pcVar11 = pcVar11 + local_1c;
        pcVar15 = pcVar15 + iVar7;
        pcVar13 = pcVar13 + iVar7;
        local_10 = iVar9;
      }
      pcVar13 = pcVar15 + -(iVar6 * iVar7);
      if (iVar12 == 0) {
LAB_00573e70:
        *pcVar11 = '\0';
      }
      else {
        do {
          cVar1 = *pcVar15;
          cVar2 = *pcVar13;
          pcVar15 = pcVar15 + iVar7;
          *pcVar11 = *local_14 - cVar1;
          pcVar11[1] = cVar1 - cVar2;
          pcVar13 = pcVar13 + iVar7;
          local_14 = local_14 + iVar7;
          pcVar11 = pcVar11 + local_1c;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
        if (iVar12 == 0) goto LAB_00573e70;
        *pcVar11 = *pcVar15 - pcVar15[-iVar7];
      }
      if (local_10 == 0) {
        pcVar11[1] = '\0';
      }
      else {
        pcVar11[1] = *pcVar15 - *pcVar13;
      }
      local_c = local_c + 1;
    } while (local_c < uVar3);
  }
  return param_2;
}


