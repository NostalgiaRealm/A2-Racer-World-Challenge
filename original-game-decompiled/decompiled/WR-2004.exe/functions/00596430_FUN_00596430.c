
/* ==== FUN_00596430 @ 00596430 ==== 
 * signature: undefined FUN_00596430(void)
 * body: 00596430-0059678f
 */

char __thiscall FUN_00596430(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  uint *puVar4;
  byte *pbVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  char cVar11;
  int iVar12;
  char *local_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  char *local_2c;
  char *local_20;
  char *local_1c;
  char *local_14;
  
  if (0 < DAT_00658de8) {
    return '\0';
  }
  cVar11 = '\0';
  uVar2 = FUN_00564c20();
  local_40 = (char *)thunk_FUN_00479a60(uVar2);
  uVar2 = FUN_00564c20();
  local_44 = (char *)thunk_FUN_00479a60(uVar2);
  *local_40 = '\0';
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_00564b40(*(int *)(param_1 + 0x2c));
    pcVar6 = &DAT_00654ebc;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *local_1c = cVar1;
      local_1c = local_1c + 1;
    } while (cVar1 != '\0');
    pcVar6 = &DAT_00654ebc;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      *local_20 = cVar1;
      local_20 = local_20 + 1;
    } while (cVar1 != '\0');
    thunk_FUN_00564c30(local_40);
    FUN_00564bd0();
  }
  FUN_00403770(&local_40);
  FUN_00564b40(*param_2);
  FUN_00564b40(*param_2);
  pcVar7 = &DAT_00654ebc;
  pcVar6 = local_38;
  do {
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    *pcVar6 = cVar1;
    pcVar6 = pcVar6 + 1;
    pcVar8 = local_40;
    pcVar10 = local_3c;
  } while (cVar1 != '\0');
  do {
    cVar1 = *pcVar8;
    *pcVar10 = cVar1;
    pcVar8 = pcVar8 + 1;
    pcVar6 = local_2c;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  do {
    cVar1 = *local_14;
    local_14 = local_14 + 1;
    *pcVar6 = cVar1;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  thunk_FUN_00564c30(local_44);
  FUN_00403770(&local_44);
  iVar3 = FUN_00564320(local_44,0);
  if ((iVar3 == 0) && (puVar4 = (uint *)FUN_0048b5e0(), (*puVar4 >> 1 & 1) != 0)) {
LAB_00596726:
    cVar11 = '\x01';
  }
  else {
    FUN_00564b40(*param_2);
    thunk_FUN_00564c30(local_44);
    FUN_00403770(&local_44);
    iVar3 = FUN_00564320(local_44,0);
    if ((iVar3 == 0) && (puVar4 = (uint *)FUN_0048b5e0(), (*puVar4 >> 2 & 1) != 0)) {
      cVar11 = '\x01';
    }
    FUN_00564bd0();
    if (cVar11 == '\0') {
      pcVar6 = &DAT_00654ebc;
      do {
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        *local_38 = cVar1;
        local_38 = local_38 + 1;
      } while (cVar1 != '\0');
      pcVar7 = &DAT_00654ebc;
      pcVar6 = local_3c;
      do {
        cVar1 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        *pcVar6 = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      thunk_FUN_00564c30(local_44);
      iVar3 = FUN_00564320(local_44,0);
      pcVar6 = local_40;
      pcVar7 = local_3c;
      if ((iVar3 != 0) ||
         (pbVar5 = (byte *)FUN_0048b5e0(), pcVar6 = local_40, pcVar7 = local_3c, (*pbVar5 & 1) == 0)
         ) {
        do {
          cVar1 = *pcVar6;
          *pcVar7 = cVar1;
          pcVar6 = pcVar6 + 1;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        pcVar6 = &DAT_00654ebc;
        do {
          cVar1 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          *local_2c = cVar1;
          local_2c = local_2c + 1;
        } while (cVar1 != '\0');
        thunk_FUN_00564c30(local_44);
        iVar3 = FUN_00564320(local_44,0);
        if ((iVar3 != 0) || (puVar4 = (uint *)FUN_0048b5e0(), (*puVar4 >> 5 & 1) == 0)) {
          pcVar6 = DAT_00658df4;
          pcVar7 = local_3c;
          if (DAT_00658df4 != (char *)0x0) {
            do {
              cVar1 = *pcVar6;
              *pcVar7 = cVar1;
              pcVar6 = pcVar6 + 1;
              pcVar7 = pcVar7 + 1;
            } while (cVar1 != '\0');
            thunk_FUN_00564c30(local_44);
            iVar3 = FUN_00564320(local_44,0);
            if ((iVar3 == 0) && (puVar4 = (uint *)FUN_0048b5e0(), (*puVar4 >> 3 & 1) != 0))
            goto LAB_00596726;
          }
          iVar12 = 0;
          iVar3 = FUN_0048b4b0();
          if (0 < iVar3) {
            do {
              pcVar7 = (char *)FUN_0048b4c0(iVar12);
              pcVar6 = local_3c;
              do {
                cVar1 = *pcVar7;
                pcVar7 = pcVar7 + 1;
                *pcVar6 = cVar1;
                pcVar6 = pcVar6 + 1;
              } while (cVar1 != '\0');
              thunk_FUN_00564c30(local_44);
              iVar3 = FUN_00564320(local_44,0);
              if ((iVar3 == 0) && (puVar4 = (uint *)FUN_0048b5e0(), (*puVar4 >> 4 & 1) != 0))
              goto LAB_00596726;
              iVar12 = iVar12 + 1;
              iVar3 = FUN_0048b4b0();
            } while (iVar12 < iVar3);
          }
          goto LAB_0059675c;
        }
      }
      goto LAB_00596726;
    }
  }
  thunk_FUN_00479b20(*param_2);
  uVar9 = 0xffffffff;
  pcVar6 = local_44;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pcVar7 = (char *)thunk_FUN_00479a60(~uVar9);
  *param_2 = pcVar7;
  pcVar6 = local_44;
  do {
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    *pcVar7 = cVar1;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
LAB_0059675c:
  thunk_FUN_00479b20(local_44);
  thunk_FUN_00479b20(local_40);
  FUN_00564bd0();
  FUN_00564bd0();
  return cVar11;
}


