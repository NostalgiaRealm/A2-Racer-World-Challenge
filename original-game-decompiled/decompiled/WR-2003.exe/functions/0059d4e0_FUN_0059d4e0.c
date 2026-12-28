
/* ==== FUN_0059d4e0 @ 0059d4e0 ==== 
 * signature: undefined FUN_0059d4e0(void)
 * body: 0059d4e0-0059d90d
 */

char __thiscall FUN_0059d4e0(int param_1,undefined4 *param_2)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  uint *puVar4;
  byte *pbVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  char *local_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  char *local_2c;
  char *local_20;
  char *local_1c;
  char *local_14;
  
  if (0 < DAT_00667494) {
    return '\0';
  }
  cVar9 = '\0';
  uVar2 = FUN_0056a560();
  local_40 = (char *)FUN_00423d90(uVar2);
  uVar2 = FUN_0056a560();
  local_44 = (char *)FUN_00423d90(uVar2);
  *local_40 = '\0';
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0056a480(*(int *)(param_1 + 0x2c));
    uVar7 = 0xffffffff;
    pcVar6 = &DAT_006633a4;
    do {
      pcVar11 = pcVar6;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar11 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar11;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar6 = pcVar11 + -uVar7;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)local_1c = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      local_1c = local_1c + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *local_1c = *pcVar6;
      pcVar6 = pcVar6 + 1;
      local_1c = local_1c + 1;
    }
    uVar7 = 0xffffffff;
    pcVar6 = &DAT_006633a4;
    do {
      pcVar11 = pcVar6;
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      pcVar11 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar11;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    pcVar6 = pcVar11 + -uVar7;
    for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *(undefined4 *)local_20 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      local_20 = local_20 + 4;
    }
    for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *local_20 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      local_20 = local_20 + 1;
    }
    FUN_0056a550(local_40);
    FUN_0056a510();
  }
  FUN_00403800(&local_40);
  FUN_0056a480(*param_2);
  FUN_0056a480(*param_2);
  uVar7 = 0xffffffff;
  pcVar6 = &DAT_006633a4;
  do {
    pcVar11 = pcVar6;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar11 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar11;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar6 = pcVar11 + -uVar7;
  pcVar11 = local_38;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar11 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar11 = pcVar11 + 1;
  }
  uVar7 = 0xffffffff;
  pcVar6 = local_40;
  do {
    pcVar11 = pcVar6;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar11 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar11;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar6 = pcVar11 + -uVar7;
  pcVar11 = local_3c;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar11 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar11 = pcVar11 + 1;
  }
  uVar7 = 0xffffffff;
  do {
    pcVar6 = local_14;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar6 = local_14 + 1;
    cVar1 = *local_14;
    local_14 = pcVar6;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar6 = pcVar6 + -uVar7;
  pcVar11 = local_2c;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar11 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar11 = pcVar11 + 1;
  }
  FUN_0056a550(local_44);
  FUN_00403800(&local_44);
  iVar3 = FUN_00569cb0(local_44,0);
  if ((iVar3 == 0) && (puVar4 = (uint *)FUN_0048d770(), (*puVar4 >> 1 & 1) != 0)) {
    cVar9 = '\x01';
  }
  else {
    FUN_0056a480(*param_2);
    FUN_0056a550(local_44);
    FUN_00403800(&local_44);
    iVar3 = FUN_00569cb0(local_44,0);
    if ((iVar3 == 0) && (puVar4 = (uint *)FUN_0048d770(), (*puVar4 >> 2 & 1) != 0)) {
      cVar9 = '\x01';
    }
    FUN_0056a510();
    if (cVar9 == '\0') {
      uVar7 = 0xffffffff;
      pcVar6 = &DAT_006633a4;
      do {
        pcVar11 = pcVar6;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar11 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar11;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar6 = pcVar11 + -uVar7;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)local_38 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        local_38 = local_38 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *local_38 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        local_38 = local_38 + 1;
      }
      uVar7 = 0xffffffff;
      pcVar6 = &DAT_006633a4;
      do {
        pcVar11 = pcVar6;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar11 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar11;
      } while (cVar1 != '\0');
      uVar7 = ~uVar7;
      pcVar6 = pcVar11 + -uVar7;
      pcVar11 = local_3c;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar11 = pcVar11 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar11 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar11 = pcVar11 + 1;
      }
      FUN_0056a550(local_44);
      iVar3 = FUN_00569cb0(local_44,0);
      if ((iVar3 == 0) && (pbVar5 = (byte *)FUN_0048d770(), (*pbVar5 & 1) != 0)) {
        cVar9 = '\x01';
      }
      else {
        uVar7 = 0xffffffff;
        pcVar6 = local_40;
        do {
          pcVar11 = pcVar6;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar11 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar11;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar6 = pcVar11 + -uVar7;
        pcVar11 = local_3c;
        for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)pcVar11 = *(undefined4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          pcVar11 = pcVar11 + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *pcVar11 = *pcVar6;
          pcVar6 = pcVar6 + 1;
          pcVar11 = pcVar11 + 1;
        }
        uVar7 = 0xffffffff;
        pcVar6 = &DAT_006633a4;
        do {
          pcVar11 = pcVar6;
          if (uVar7 == 0) break;
          uVar7 = uVar7 - 1;
          pcVar11 = pcVar6 + 1;
          cVar1 = *pcVar6;
          pcVar6 = pcVar11;
        } while (cVar1 != '\0');
        uVar7 = ~uVar7;
        pcVar6 = pcVar11 + -uVar7;
        for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
          *(undefined4 *)local_2c = *(undefined4 *)pcVar6;
          pcVar6 = pcVar6 + 4;
          local_2c = local_2c + 4;
        }
        for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
          *local_2c = *pcVar6;
          pcVar6 = pcVar6 + 1;
          local_2c = local_2c + 1;
        }
        FUN_0056a550(local_44);
        iVar3 = FUN_00569cb0(local_44,0);
        if ((iVar3 != 0) || (puVar4 = (uint *)FUN_0048d770(), (*puVar4 >> 5 & 1) == 0)) {
          if (DAT_006674a0 != (char *)0x0) {
            uVar7 = 0xffffffff;
            pcVar6 = DAT_006674a0;
            do {
              pcVar11 = pcVar6;
              if (uVar7 == 0) break;
              uVar7 = uVar7 - 1;
              pcVar11 = pcVar6 + 1;
              cVar1 = *pcVar6;
              pcVar6 = pcVar11;
            } while (cVar1 != '\0');
            uVar7 = ~uVar7;
            pcVar6 = pcVar11 + -uVar7;
            pcVar11 = local_3c;
            for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
              *(undefined4 *)pcVar11 = *(undefined4 *)pcVar6;
              pcVar6 = pcVar6 + 4;
              pcVar11 = pcVar11 + 4;
            }
            for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
              *pcVar11 = *pcVar6;
              pcVar6 = pcVar6 + 1;
              pcVar11 = pcVar11 + 1;
            }
            FUN_0056a550(local_44);
            iVar3 = FUN_00569cb0(local_44,0);
            if ((iVar3 == 0) && (puVar4 = (uint *)FUN_0048d770(), (*puVar4 >> 3 & 1) != 0)) {
              cVar9 = '\x01';
              goto LAB_0059d894;
            }
          }
          iVar10 = 0;
          iVar3 = FUN_0048d640();
          if (0 < iVar3) {
            do {
              pcVar6 = (char *)FUN_0048d650(iVar10);
              uVar7 = 0xffffffff;
              do {
                pcVar11 = pcVar6;
                if (uVar7 == 0) break;
                uVar7 = uVar7 - 1;
                pcVar11 = pcVar6 + 1;
                cVar1 = *pcVar6;
                pcVar6 = pcVar11;
              } while (cVar1 != '\0');
              uVar7 = ~uVar7;
              pcVar6 = pcVar11 + -uVar7;
              pcVar11 = local_3c;
              for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
                *(undefined4 *)pcVar11 = *(undefined4 *)pcVar6;
                pcVar6 = pcVar6 + 4;
                pcVar11 = pcVar11 + 4;
              }
              for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
                *pcVar11 = *pcVar6;
                pcVar6 = pcVar6 + 1;
                pcVar11 = pcVar11 + 1;
              }
              FUN_0056a550(local_44);
              iVar3 = FUN_00569cb0(local_44,0);
              if ((iVar3 == 0) && (puVar4 = (uint *)FUN_0048d770(), (*puVar4 >> 4 & 1) != 0)) {
                cVar9 = '\x01';
                goto LAB_0059d894;
              }
              iVar10 = iVar10 + 1;
              iVar3 = FUN_0048d640();
            } while (iVar10 < iVar3);
          }
          goto LAB_0059d8d9;
        }
        cVar9 = '\x01';
      }
    }
  }
LAB_0059d894:
  FUN_00423dd0(*param_2);
  uVar7 = 0xffffffff;
  pcVar6 = local_44;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pcVar6 = (char *)FUN_00423d90(~uVar7);
  uVar7 = 0xffffffff;
  *param_2 = pcVar6;
  pcVar11 = local_44;
  do {
    pcVar12 = pcVar11;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar12 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar12;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar11 = pcVar12 + -uVar7;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar6 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar6 = pcVar6 + 1;
  }
LAB_0059d8d9:
  FUN_00423dd0(local_44);
  FUN_00423dd0(local_40);
  FUN_0056a510();
  FUN_0056a510();
  return cVar9;
}


