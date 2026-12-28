
/* ==== FUN_00572c30 @ 00572c30 ==== 
 * signature: undefined FUN_00572c30(void)
 * body: 00572c30-0057356d
 */

undefined4 FUN_00572c30(int param_1,uint param_2,uint param_3)

{
  int *piVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  code *pcVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  char local_1c;
  char local_1b;
  char local_1a;
  char local_19;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  char local_4;
  char local_3;
  char local_2;
  char local_1;
  
  iVar9 = param_2;
  uVar7 = DAT_0064378c;
  piVar1 = (int *)(param_2 + 8);
  if ((**(int **)(param_2 + 0x30) == **(int **)(param_1 + 0x30)) &&
     (**(int **)(param_2 + 0x34) == **(int **)(param_1 + 0x34))) {
    if (param_3 == 0xffffffff) {
      if (*(uint *)(param_2 + 0x3c) < *(uint *)(param_1 + 0x3c)) {
        return 0;
      }
      param_3 = 0;
      param_2 = *(uint *)(param_1 + 0x3c) - 1;
    }
    else {
      if (*(uint *)(param_2 + 0x3c) <= param_3) {
        return 0;
      }
      if (*(uint *)(param_1 + 0x3c) <= param_3) {
        return 0;
      }
      param_2 = param_3;
    }
    iVar8 = *(int *)(iVar9 + 0x20);
    iVar11 = *(int *)(param_1 + 0x20);
    if ((iVar8 == iVar11) && (*(int *)(iVar9 + 0x24) == *(int *)(param_1 + 0x24))) {
      for (; param_3 <= param_2; param_3 = param_3 + 1) {
        iVar8 = *(int *)(*(int *)(iVar9 + 0x38) + param_3 * 4);
        uVar6 = *(int *)(*(int *)(iVar9 + 0x38) + 4 + param_3 * 4) - iVar8;
        puVar5 = (undefined4 *)(*(int *)(iVar9 + 0x2c) + iVar8);
        puVar14 = (undefined4 *)
                  (*(int *)(*(int *)(param_1 + 0x38) + param_3 * 4) + *(int *)(param_1 + 0x2c));
        for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
          *puVar14 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar14 = puVar14 + 1;
        }
        for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
          *(undefined1 *)puVar14 = *(undefined1 *)puVar5;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
          puVar14 = (undefined4 *)((int)puVar14 + 1);
        }
      }
      iVar8 = *(int *)(iVar9 + 0x28);
      if (iVar8 != 0) {
        iVar11 = *(int *)(param_1 + 0x28);
        if (iVar11 == 0) {
          puVar5 = (undefined4 *)thunk_FUN_00479a60(0x41c);
          if (puVar5 != (undefined4 *)0x0) {
            iVar9 = *(int *)(iVar9 + 0x28);
            puVar5[1] = 0;
            *puVar5 = &PTR_FUN_0060cca4;
            DAT_00658ce0 = DAT_00658ce0 + 1;
            *puVar5 = &PTR_FUN_00612814;
            FUN_00401000(puVar5 + 4,4,0x100,FUN_005af350);
            *puVar5 = &PTR_FUN_00612a20;
            *(undefined1 *)(puVar5 + 2) = *(undefined1 *)(iVar9 + 8);
            puVar5[3] = 1;
            puVar14 = (undefined4 *)(iVar9 + 0x10);
            puVar15 = puVar5 + 4;
            for (iVar8 = 0x100; iVar8 != 0; iVar8 = iVar8 + -1) {
              *puVar15 = *puVar14;
              puVar14 = puVar14 + 1;
              puVar15 = puVar15 + 1;
            }
            puVar5[0x104] = 0;
            FUN_00589480();
            FUN_0056ae60();
            FUN_005b0eb0(puVar5);
            return 1;
          }
          FUN_005b0eb0(0);
          return 1;
        }
        if (iVar11 != iVar8) {
          if (*(undefined4 **)(iVar11 + 0x410) != (undefined4 *)0x0) {
            (**(code **)**(undefined4 **)(iVar11 + 0x410))(1);
            *(undefined4 *)(iVar11 + 0x410) = 0;
          }
          *(undefined1 *)(iVar11 + 8) = *(undefined1 *)(iVar8 + 8);
          *(undefined4 *)(iVar11 + 0xc) = 1;
          puVar5 = (undefined4 *)(iVar8 + 0x10);
          puVar14 = (undefined4 *)(iVar11 + 0x10);
          for (iVar9 = 0x100; iVar9 != 0; iVar9 = iVar9 + -1) {
            *puVar14 = *puVar5;
            puVar5 = puVar5 + 1;
            puVar14 = puVar14 + 1;
          }
        }
      }
      return 1;
    }
    iVar12 = *(int *)(param_1 + 8);
    cVar2 = *(char *)(param_1 + 0x1c);
    iVar4 = *piVar1;
    cVar3 = *(char *)(iVar9 + 0x1c);
    uVar6 = *(uint *)(param_1 + 0x24);
    local_18 = *(int *)(param_1 + 0xc);
    local_8 = (undefined1)((uVar6 & DAT_0064378c) >> ((byte)DAT_0064379c & 0x1f));
    local_4 = FUN_00572a20(0);
    local_14 = *(int *)(param_1 + 0x10);
    local_4 = '\b' - local_4;
    local_7 = FUN_00572a40(1);
    local_3 = FUN_00572a20(1);
    local_10 = *(undefined4 *)(param_1 + 0x14);
    local_3 = '\b' - local_3;
    local_6 = FUN_00572a40(2);
    local_2 = FUN_00572a20(2);
    local_c = *(undefined4 *)(param_1 + 0x18);
    local_2 = '\b' - local_2;
    local_5 = FUN_00572a40(3);
    local_1 = FUN_00572a20(3);
    uVar10 = *(uint *)(iVar9 + 0x24);
    local_30 = *(undefined4 *)(iVar9 + 0xc);
    local_1 = '\b' - local_1;
    local_20 = (undefined1)((uVar10 & uVar7) >> ((byte)DAT_0064379c & 0x1f));
    local_1c = FUN_00572a20(0);
    local_2c = *(undefined4 *)(iVar9 + 0x10);
    local_1c = '\b' - local_1c;
    local_1f = FUN_00572a40(1);
    local_1b = FUN_00572a20(1);
    local_28 = *(undefined4 *)(iVar9 + 0x14);
    local_1b = '\b' - local_1b;
    local_1e = FUN_00572a40(2);
    local_1a = FUN_00572a20(2);
    local_24 = *(int *)(iVar9 + 0x18);
    local_1a = '\b' - local_1a;
    local_1d = FUN_00572a40(3);
    local_19 = FUN_00572a20(3);
    local_19 = '\b' - local_19;
    if ((((iVar12 != 4) && (iVar12 != 5)) && (iVar12 != 6)) &&
       ((cVar2 != '\x18' || ((local_14 == 0xff00 && ((local_18 == 0xff || (local_18 == 0xff0000)))))
        ))) {
      pcVar13 = (code *)0x0;
      if ((iVar8 == DAT_00658448) && (uVar10 == DAT_0065844c)) {
        if (*(int *)(iVar9 + 0x28) == 0) {
          return 0;
        }
        if ((iVar12 == 0) || (iVar12 == 1)) {
          if (cVar2 == '\x10') {
            pcVar13 = FUN_00573fe0;
          }
          else if (cVar2 == '\x18') {
            pcVar13 = FUN_00574120;
          }
          else {
            if (cVar2 != ' ') {
              return 0;
            }
            pcVar13 = FUN_005741f0;
          }
        }
        else {
          if (iVar11 != DAT_006584ec) {
            return 0;
          }
          uVar7 = param_3;
          if (uVar6 != DAT_006584f0) {
            return 0;
          }
          for (; uVar7 <= param_2; uVar7 = uVar7 + 1) {
            iVar8 = *(int *)(*(int *)(iVar9 + 0x38) + uVar7 * 4);
            uVar10 = *(int *)(*(int *)(iVar9 + 0x38) + 4 + uVar7 * 4) - iVar8;
            puVar5 = (undefined4 *)(*(int *)(iVar9 + 0x2c) + iVar8);
            puVar14 = (undefined4 *)
                      (*(int *)(*(int *)(param_1 + 0x38) + uVar7 * 4) + *(int *)(param_1 + 0x2c));
            for (uVar6 = uVar10 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar14 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar14 = puVar14 + 1;
            }
            for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(undefined1 *)puVar14 = *(undefined1 *)puVar5;
              puVar5 = (undefined4 *)((int)puVar5 + 1);
              puVar14 = (undefined4 *)((int)puVar14 + 1);
            }
          }
          iVar8 = *(int *)(iVar9 + 0x28);
          if (iVar8 != 0) {
            iVar11 = *(int *)(param_1 + 0x28);
            if (iVar11 == 0) {
              puVar5 = (undefined4 *)thunk_FUN_00479a60(0x41c);
              if (puVar5 == (undefined4 *)0x0) {
                puVar5 = (undefined4 *)0x0;
              }
              else {
                iVar8 = *(int *)(iVar9 + 0x28);
                *puVar5 = &PTR_FUN_0060cca4;
                puVar5[1] = 0;
                DAT_00658ce0 = DAT_00658ce0 + 1;
                *puVar5 = &PTR_FUN_00612814;
                FUN_00401000(puVar5 + 4,4,0x100,FUN_005af350);
                *puVar5 = &PTR_FUN_00612a20;
                *(undefined1 *)(puVar5 + 2) = *(undefined1 *)(iVar8 + 8);
                puVar5[3] = 1;
                puVar14 = (undefined4 *)(iVar8 + 0x10);
                puVar15 = puVar5 + 4;
                for (iVar11 = 0x100; iVar11 != 0; iVar11 = iVar11 + -1) {
                  *puVar15 = *puVar14;
                  puVar14 = puVar14 + 1;
                  puVar15 = puVar15 + 1;
                }
                puVar5[0x104] = 0;
                FUN_00589480();
                FUN_0056ae60();
              }
              if (puVar5 != (undefined4 *)0x0) {
                puVar5[1] = puVar5[1] + 1;
              }
              if (*(int *)(param_1 + 0x28) != 0) {
                FUN_00401960();
              }
              *(undefined4 **)(param_1 + 0x28) = puVar5;
            }
            else if (iVar11 != iVar8) {
              if (*(undefined4 **)(iVar11 + 0x410) != (undefined4 *)0x0) {
                (**(code **)**(undefined4 **)(iVar11 + 0x410))(1);
                *(undefined4 *)(iVar11 + 0x410) = 0;
              }
              *(undefined1 *)(iVar11 + 8) = *(undefined1 *)(iVar8 + 8);
              *(undefined4 *)(iVar11 + 0xc) = 1;
              puVar5 = (undefined4 *)(iVar8 + 0x10);
              puVar14 = (undefined4 *)(iVar11 + 0x10);
              for (iVar12 = 0x100; iVar12 != 0; iVar12 = iVar12 + -1) {
                *puVar14 = *puVar5;
                puVar5 = puVar5 + 1;
                puVar14 = puVar14 + 1;
              }
            }
            pcVar13 = (code *)0x0;
            *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x13) = 0xff;
          }
        }
      }
      else if ((iVar8 == DAT_006584ec) && (uVar10 == DAT_006584f0)) {
        if (*(int *)(iVar9 + 0x28) == 0) {
          return 0;
        }
        if ((iVar12 == 0) || (iVar12 == 1)) {
          if (cVar2 == '\x10') {
            pcVar13 = FUN_00574300;
          }
          else if (cVar2 == '\x18') {
            pcVar13 = FUN_00574120;
          }
          else {
            if (cVar2 != ' ') {
              return 0;
            }
            pcVar13 = FUN_00574460;
          }
        }
        else {
          if (iVar11 != DAT_00658448) {
            return 0;
          }
          uVar7 = param_3;
          if (uVar6 != DAT_0065844c) {
            return 0;
          }
          for (; uVar7 <= param_2; uVar7 = uVar7 + 1) {
            iVar8 = *(int *)(*(int *)(iVar9 + 0x38) + uVar7 * 4);
            uVar10 = *(int *)(*(int *)(iVar9 + 0x38) + 4 + uVar7 * 4) - iVar8;
            puVar5 = (undefined4 *)(*(int *)(iVar9 + 0x2c) + iVar8);
            puVar14 = (undefined4 *)
                      (*(int *)(*(int *)(param_1 + 0x38) + uVar7 * 4) + *(int *)(param_1 + 0x2c));
            for (uVar6 = uVar10 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
              *puVar14 = *puVar5;
              puVar5 = puVar5 + 1;
              puVar14 = puVar14 + 1;
            }
            for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *(undefined1 *)puVar14 = *(undefined1 *)puVar5;
              puVar5 = (undefined4 *)((int)puVar5 + 1);
              puVar14 = (undefined4 *)((int)puVar14 + 1);
            }
          }
          if (*(int *)(iVar9 + 0x28) != 0) {
            puVar5 = (undefined4 *)thunk_FUN_00479a60(0x41c);
            if (puVar5 == (undefined4 *)0x0) {
              puVar5 = (undefined4 *)0x0;
            }
            else {
              iVar8 = *(int *)(iVar9 + 0x28);
              *puVar5 = &PTR_FUN_0060cca4;
              puVar5[1] = 0;
              DAT_00658ce0 = DAT_00658ce0 + 1;
              *puVar5 = &PTR_FUN_00612a20;
              *(undefined1 *)(puVar5 + 2) = 0;
              puVar5[3] = 1;
              puVar14 = (undefined4 *)(iVar8 + 0x10);
              puVar15 = puVar5 + 4;
              for (iVar11 = 0x100; iVar11 != 0; iVar11 = iVar11 + -1) {
                *puVar15 = *puVar14;
                puVar14 = puVar14 + 1;
                puVar15 = puVar15 + 1;
              }
              puVar5[0x104] = 0;
              FUN_00589480();
              FUN_0056ae60();
            }
            if (puVar5 != (undefined4 *)0x0) {
              puVar5[1] = puVar5[1] + 1;
            }
            if (*(int *)(param_1 + 0x28) != 0) {
              FUN_00401960();
            }
            *(undefined4 **)(param_1 + 0x28) = puVar5;
            pcVar13 = (code *)0x0;
          }
        }
      }
      else if ((iVar8 == DAT_00658428) && (uVar10 == DAT_0065842c)) {
        if ((iVar12 != 0) && (iVar12 != 1)) {
          return 0;
        }
        if (cVar2 == '\x10') {
          pcVar13 = FUN_00574580;
        }
        else if (cVar2 == '\x18') {
          pcVar13 = FUN_00574640;
        }
        else {
          if (cVar2 != ' ') {
            return 0;
          }
          pcVar13 = FUN_005746d0;
        }
      }
      else if ((iVar8 == DAT_0065880c) && (uVar10 == DAT_00658810)) {
        if ((iVar12 != 0) && (iVar12 != 1)) {
          return 0;
        }
        if (cVar2 == '\x10') {
          pcVar13 = FUN_00574790;
        }
        else if (cVar2 == '\x18') {
          pcVar13 = FUN_00574850;
        }
        else {
          if (cVar2 != ' ') {
            return 0;
          }
          pcVar13 = FUN_00574900;
        }
      }
      else if ((iVar8 == DAT_006583d4) && (uVar10 == DAT_006583d8)) {
        if ((iVar12 != 8) && (iVar12 != 9)) {
          return 0;
        }
        if (cVar2 == '\x10') {
          pcVar13 = FUN_00574fe0;
        }
        else {
          if (cVar2 != ' ') {
            return 0;
          }
          pcVar13 = FUN_00574f60;
        }
      }
      else if ((iVar8 == DAT_00658960) && (uVar10 == DAT_00658964)) {
        if ((iVar12 != 8) && (iVar12 != 9)) {
          return 0;
        }
        if (cVar2 == '\x10') {
          pcVar13 = FUN_00574eb0;
        }
        else {
          if (cVar2 != ' ') {
            return 0;
          }
          pcVar13 = FUN_00574e10;
        }
      }
      else if ((iVar8 == DAT_006584a4) &&
              (((uVar10 == DAT_006584a8 && (iVar11 == DAT_00658aa8)) && (uVar6 == DAT_00658aac)))) {
        pcVar13 = FUN_00573ec0;
      }
      else if ((((iVar8 == DAT_00658aa8) && (uVar10 == DAT_00658aac)) && (iVar11 == DAT_006584a4))
              && (uVar6 == DAT_006584a8)) {
        pcVar13 = thunk_FUN_00573ec0;
      }
      else {
        if ((iVar4 != 0) && (iVar4 != 1)) {
          return 0;
        }
        if ((iVar11 == DAT_0065880c) && (uVar6 == DAT_00658810)) {
          if (cVar3 == '\x10') {
            if (local_24 == 0) {
              pcVar13 = FUN_00574ad0;
            }
            else {
              pcVar13 = FUN_00574a40;
            }
          }
          else if (cVar3 == '\x18') {
            pcVar13 = FUN_00574be0;
          }
          else {
            if (cVar3 != ' ') {
              return 0;
            }
            if (local_24 == 0) {
              pcVar13 = FUN_00574d90;
            }
            else {
              pcVar13 = FUN_00574d00;
            }
          }
        }
        else {
          if (iVar11 != DAT_00658428) {
            return 0;
          }
          if (uVar6 != DAT_0065842c) {
            return 0;
          }
          if (cVar3 == '\x10') {
            pcVar13 = FUN_005749c0;
          }
          else if (cVar3 == '\x18') {
            pcVar13 = FUN_00574b50;
          }
          else {
            if (cVar3 != ' ') {
              return 0;
            }
            pcVar13 = FUN_00574c80;
          }
        }
      }
      for (; param_3 <= param_2; param_3 = param_3 + 1) {
        (*pcVar13)(*(undefined4 *)(*(int *)(param_1 + 0x30) + param_3 * 4),
                   *(undefined4 *)(*(int *)(param_1 + 0x34) + param_3 * 4),
                   *(int *)(*(int *)(param_1 + 0x38) + param_3 * 4) + *(int *)(param_1 + 0x2c),
                   *(undefined4 *)(iVar9 + 0x28),&local_18,
                   *(int *)(*(int *)(iVar9 + 0x38) + param_3 * 4) + *(int *)(iVar9 + 0x2c),&local_30
                  );
      }
      return 1;
    }
  }
  return 0;
}


