
/* ==== FUN_005780a0 @ 005780a0 ==== 
 * signature: undefined FUN_005780a0(void)
 * body: 005780a0-00578a5e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005780a0(int param_1,code *param_2,uint param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint local_40;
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
  
  iVar3 = (int)param_2;
  if ((**(int **)((int)param_2 + 0x30) == **(int **)(param_1 + 0x30)) &&
     (**(int **)((int)param_2 + 0x34) == **(int **)(param_1 + 0x34))) {
    if (param_3 == 0xffffffff) {
      if (*(uint *)((int)param_2 + 0x3c) < *(uint *)(param_1 + 0x3c)) {
        return 0;
      }
      param_3 = *(uint *)(param_1 + 0x3c) - 1;
      local_40 = 0;
    }
    else {
      if (*(uint *)((int)param_2 + 0x3c) <= param_3) {
        return 0;
      }
      if (*(uint *)(param_1 + 0x3c) <= param_3) {
        return 0;
      }
      local_40 = param_3;
    }
    if ((*(int *)((int)param_2 + 0x20) == *(int *)(param_1 + 0x20)) &&
       (*(int *)((int)param_2 + 0x24) == *(int *)(param_1 + 0x24))) {
      for (; local_40 <= param_3; local_40 = local_40 + 1) {
        iVar3 = *(int *)(*(int *)((int)param_2 + 0x38) + local_40 * 4);
        uVar5 = *(int *)(*(int *)((int)param_2 + 0x38) + 4 + local_40 * 4) - iVar3;
        puVar4 = (undefined4 *)(iVar3 + *(int *)((int)param_2 + 0x2c));
        puVar11 = (undefined4 *)
                  (*(int *)(*(int *)(param_1 + 0x38) + local_40 * 4) + *(int *)(param_1 + 0x2c));
        for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar11 = *puVar4;
          puVar4 = puVar4 + 1;
          puVar11 = puVar11 + 1;
        }
        for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)puVar11 = *(undefined1 *)puVar4;
          puVar4 = (undefined4 *)((int)puVar4 + 1);
          puVar11 = (undefined4 *)((int)puVar11 + 1);
        }
      }
      iVar3 = *(int *)((int)param_2 + 0x28);
      if (iVar3 != 0) {
        iVar7 = *(int *)(param_1 + 0x28);
        if (iVar7 == 0) {
          puVar4 = (undefined4 *)FUN_00423d90(0x41c);
          if (puVar4 == (undefined4 *)0x0) {
            FUN_005bb910(0);
            return 1;
          }
          iVar3 = *(int *)((int)param_2 + 0x28);
          puVar4[1] = 0;
          *puVar4 = &PTR_FUN_00618cb0;
          DAT_00667390 = DAT_00667390 + 1;
          *puVar4 = &PTR_FUN_0061e734;
          FUN_00401000(puVar4 + 4,4,0x100,FUN_0042d8d0);
          *puVar4 = &PTR_FUN_0061e938;
          *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(iVar3 + 8);
          puVar4[3] = 1;
          puVar11 = (undefined4 *)(iVar3 + 0x10);
          puVar12 = puVar4 + 4;
          for (iVar7 = 0x100; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar12 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar12 = puVar12 + 1;
          }
          puVar4[0x104] = 0;
          FUN_005900f0();
          FUN_005702d0();
          FUN_005bb910(puVar4);
          return 1;
        }
        if (iVar7 != iVar3) {
          if (*(undefined4 **)(iVar7 + 0x410) != (undefined4 *)0x0) {
            (**(code **)**(undefined4 **)(iVar7 + 0x410))(1);
            *(undefined4 *)(iVar7 + 0x410) = 0;
          }
          *(undefined1 *)(iVar7 + 8) = *(undefined1 *)(iVar3 + 8);
          *(undefined4 *)(iVar7 + 0xc) = 1;
          puVar4 = (undefined4 *)(iVar3 + 0x10);
          puVar11 = (undefined4 *)(iVar7 + 0x10);
          for (iVar8 = 0x100; iVar8 != 0; iVar8 = iVar8 + -1) {
            *puVar11 = *puVar4;
            puVar4 = puVar4 + 1;
            puVar11 = puVar11 + 1;
          }
        }
      }
      return 1;
    }
    iVar7 = *(int *)(param_1 + 8);
    iVar8 = *(int *)((int)param_2 + 8);
    cVar1 = *(char *)(param_1 + 0x1c);
    cVar2 = *(char *)((int)param_2 + 0x1c);
    local_18 = *(int *)(param_1 + 0xc);
    local_8 = (undefined1)
              ((*(uint *)(param_1 + 0x24) & _DAT_00651da0) >> ((byte)DAT_00651db0 & 0x1f));
    local_4 = FUN_00577e80(0);
    local_14 = *(int *)(param_1 + 0x10);
    local_4 = '\b' - local_4;
    local_7 = FUN_00577ea0(1);
    local_3 = FUN_00577e80(1);
    local_10 = *(undefined4 *)(param_1 + 0x14);
    local_3 = '\b' - local_3;
    local_6 = FUN_00577ea0(2);
    local_2 = FUN_00577e80(2);
    local_c = *(undefined4 *)(param_1 + 0x18);
    local_2 = '\b' - local_2;
    local_5 = FUN_00577ea0(3);
    local_1 = FUN_00577e80(3);
    local_30 = *(undefined4 *)((int)param_2 + 0xc);
    local_1 = '\b' - local_1;
    local_20 = (undefined1)
               ((*(uint *)((int)param_2 + 0x24) & _DAT_00651da0) >> ((byte)DAT_00651db0 & 0x1f));
    local_1c = FUN_00577e80(0);
    local_2c = *(undefined4 *)((int)param_2 + 0x10);
    local_1c = '\b' - local_1c;
    local_1f = FUN_00577ea0(1);
    local_1b = FUN_00577e80(1);
    local_28 = *(undefined4 *)((int)param_2 + 0x14);
    local_1b = '\b' - local_1b;
    local_1e = FUN_00577ea0(2);
    local_1a = FUN_00577e80(2);
    local_24 = *(int *)((int)param_2 + 0x18);
    local_1a = '\b' - local_1a;
    local_1d = FUN_00577ea0(3);
    local_19 = FUN_00577e80(3);
    local_19 = '\b' - local_19;
    if ((((iVar7 != 4) && (iVar7 != 5)) && (iVar7 != 6)) &&
       ((cVar1 != '\x18' || ((local_14 == 0xff00 && ((local_18 == 0xff || (local_18 == 0xff0000)))))
        ))) {
      iVar10 = *(int *)((int)param_2 + 0x20);
      param_2 = (code *)0x0;
      if ((iVar10 == DAT_00666a70) && (*(int *)(iVar3 + 0x24) == DAT_00666a74)) {
        if (*(int *)(iVar3 + 0x28) == 0) {
          return 0;
        }
        if ((iVar7 == 0) || (iVar7 == 1)) {
          if (cVar1 == '\x10') {
            param_2 = FUN_00579520;
          }
          else if (cVar1 == '\x18') {
            param_2 = FUN_00579650;
          }
          else {
            if (cVar1 != ' ') {
              return 0;
            }
            param_2 = FUN_00579720;
          }
        }
        else {
          if (*(int *)(param_1 + 0x20) != DAT_00666b28) {
            return 0;
          }
          uVar6 = local_40;
          if (*(int *)(param_1 + 0x24) != DAT_00666b2c) {
            return 0;
          }
          for (; uVar6 <= param_3; uVar6 = uVar6 + 1) {
            iVar7 = *(int *)(*(int *)(iVar3 + 0x38) + uVar6 * 4);
            uVar9 = *(int *)(*(int *)(iVar3 + 0x38) + 4 + uVar6 * 4) - iVar7;
            puVar4 = (undefined4 *)(iVar7 + *(int *)(iVar3 + 0x2c));
            puVar11 = (undefined4 *)
                      (*(int *)(*(int *)(param_1 + 0x38) + uVar6 * 4) + *(int *)(param_1 + 0x2c));
            for (uVar5 = uVar9 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
              *puVar11 = *puVar4;
              puVar4 = puVar4 + 1;
              puVar11 = puVar11 + 1;
            }
            for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
              *(undefined1 *)puVar11 = *(undefined1 *)puVar4;
              puVar4 = (undefined4 *)((int)puVar4 + 1);
              puVar11 = (undefined4 *)((int)puVar11 + 1);
            }
          }
          iVar7 = *(int *)(iVar3 + 0x28);
          if (iVar7 != 0) {
            iVar8 = *(int *)(param_1 + 0x28);
            if (iVar8 == 0) {
              puVar4 = (undefined4 *)FUN_00423d90(0x41c);
              if (puVar4 == (undefined4 *)0x0) {
                puVar4 = (undefined4 *)0x0;
              }
              else {
                iVar7 = *(int *)(iVar3 + 0x28);
                *puVar4 = &PTR_FUN_00618cb0;
                puVar4[1] = 0;
                DAT_00667390 = DAT_00667390 + 1;
                *puVar4 = &PTR_FUN_0061e734;
                FUN_00401000(puVar4 + 4,4,0x100,FUN_0042d8d0);
                *puVar4 = &PTR_FUN_0061e938;
                *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(iVar7 + 8);
                puVar4[3] = 1;
                puVar11 = (undefined4 *)(iVar7 + 0x10);
                puVar12 = puVar4 + 4;
                for (iVar8 = 0x100; iVar8 != 0; iVar8 = iVar8 + -1) {
                  *puVar12 = *puVar11;
                  puVar11 = puVar11 + 1;
                  puVar12 = puVar12 + 1;
                }
                puVar4[0x104] = 0;
                FUN_005900f0();
                FUN_005702d0();
              }
              if (puVar4 != (undefined4 *)0x0) {
                puVar4[1] = puVar4[1] + 1;
              }
              if (*(int *)(param_1 + 0x28) != 0) {
                FUN_004019a0();
              }
              *(undefined4 **)(param_1 + 0x28) = puVar4;
            }
            else if (iVar8 != iVar7) {
              if (*(undefined4 **)(iVar8 + 0x410) != (undefined4 *)0x0) {
                (**(code **)**(undefined4 **)(iVar8 + 0x410))(1);
                *(undefined4 *)(iVar8 + 0x410) = 0;
              }
              *(undefined1 *)(iVar8 + 8) = *(undefined1 *)(iVar7 + 8);
              *(undefined4 *)(iVar8 + 0xc) = 1;
              puVar4 = (undefined4 *)(iVar7 + 0x10);
              puVar11 = (undefined4 *)(iVar8 + 0x10);
              for (iVar10 = 0x100; iVar10 != 0; iVar10 = iVar10 + -1) {
                *puVar11 = *puVar4;
                puVar4 = puVar4 + 1;
                puVar11 = puVar11 + 1;
              }
            }
            iVar7 = 0x100;
            do {
              iVar7 = iVar7 + -1;
            } while (iVar7 != 0);
            *(undefined1 *)(*(int *)(param_1 + 0x28) + 0x13) = 0xff;
          }
        }
      }
      else if ((iVar10 == DAT_00666b28) && (*(int *)(iVar3 + 0x24) == DAT_00666b2c)) {
        if (*(int *)(iVar3 + 0x28) == 0) {
          return 0;
        }
        if ((iVar7 == 0) || (iVar7 == 1)) {
          if (cVar1 == '\x10') {
            param_2 = FUN_00579850;
          }
          else if (cVar1 == '\x18') {
            param_2 = FUN_00579650;
          }
          else {
            if (cVar1 != ' ') {
              return 0;
            }
            param_2 = FUN_005799a0;
          }
        }
        else {
          if (*(int *)(param_1 + 0x20) != DAT_00666a70) {
            return 0;
          }
          uVar6 = local_40;
          if (*(int *)(param_1 + 0x24) != DAT_00666a74) {
            return 0;
          }
          for (; uVar6 <= param_3; uVar6 = uVar6 + 1) {
            iVar7 = *(int *)(*(int *)(iVar3 + 0x38) + uVar6 * 4);
            uVar9 = *(int *)(*(int *)(iVar3 + 0x38) + 4 + uVar6 * 4) - iVar7;
            puVar4 = (undefined4 *)(iVar7 + *(int *)(iVar3 + 0x2c));
            puVar11 = (undefined4 *)
                      (*(int *)(*(int *)(param_1 + 0x38) + uVar6 * 4) + *(int *)(param_1 + 0x2c));
            for (uVar5 = uVar9 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
              *puVar11 = *puVar4;
              puVar4 = puVar4 + 1;
              puVar11 = puVar11 + 1;
            }
            for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
              *(undefined1 *)puVar11 = *(undefined1 *)puVar4;
              puVar4 = (undefined4 *)((int)puVar4 + 1);
              puVar11 = (undefined4 *)((int)puVar11 + 1);
            }
          }
          if (*(int *)(iVar3 + 0x28) != 0) {
            puVar4 = (undefined4 *)FUN_00423d90(0x41c);
            if (puVar4 == (undefined4 *)0x0) {
              puVar4 = (undefined4 *)0x0;
            }
            else {
              iVar7 = *(int *)(iVar3 + 0x28);
              *puVar4 = &PTR_FUN_00618cb0;
              puVar4[1] = 0;
              DAT_00667390 = DAT_00667390 + 1;
              *puVar4 = &PTR_FUN_0061e938;
              *(undefined1 *)(puVar4 + 2) = 0;
              puVar4[3] = 1;
              puVar11 = (undefined4 *)(iVar7 + 0x10);
              puVar12 = puVar4 + 4;
              for (iVar8 = 0x100; iVar8 != 0; iVar8 = iVar8 + -1) {
                *puVar12 = *puVar11;
                puVar11 = puVar11 + 1;
                puVar12 = puVar12 + 1;
              }
              puVar4[0x104] = 0;
              FUN_005900f0();
              FUN_005702d0();
            }
            if (puVar4 != (undefined4 *)0x0) {
              puVar4[1] = puVar4[1] + 1;
            }
            if (*(int *)(param_1 + 0x28) != 0) {
              FUN_004019a0();
            }
            *(undefined4 **)(param_1 + 0x28) = puVar4;
          }
        }
      }
      else if ((iVar10 == DAT_00666a50) && (*(int *)(iVar3 + 0x24) == DAT_00666a54)) {
        if ((iVar7 != 0) && (iVar7 != 1)) {
          return 0;
        }
        if (cVar1 == '\x10') {
          param_2 = FUN_00579ae0;
        }
        else if (cVar1 == '\x18') {
          param_2 = FUN_00579ba0;
        }
        else {
          if (cVar1 != ' ') {
            return 0;
          }
          param_2 = FUN_00579c30;
        }
      }
      else if ((iVar10 == DAT_00666e70) && (*(int *)(iVar3 + 0x24) == DAT_00666e74)) {
        if ((iVar7 != 0) && (iVar7 != 1)) {
          return 0;
        }
        if (cVar1 == '\x10') {
          param_2 = FUN_00579cf0;
        }
        else if (cVar1 == '\x18') {
          param_2 = FUN_00579db0;
        }
        else {
          if (cVar1 != ' ') {
            return 0;
          }
          param_2 = FUN_00579e50;
        }
      }
      else if ((iVar10 == DAT_006669f8) && (*(int *)(iVar3 + 0x24) == DAT_006669fc)) {
        if ((iVar7 != 8) && (iVar7 != 9)) {
          return 0;
        }
        if (cVar1 == '\x10') {
          param_2 = FUN_0057a5c0;
        }
        else {
          if (cVar1 != ' ') {
            return 0;
          }
          param_2 = FUN_0057a530;
        }
      }
      else if ((iVar10 == DAT_00666fe0) && (*(int *)(iVar3 + 0x24) == DAT_00666fe4)) {
        if ((iVar7 != 8) && (iVar7 != 9)) {
          return 0;
        }
        if (cVar1 == '\x10') {
          param_2 = FUN_0057a490;
        }
        else {
          if (cVar1 != ' ') {
            return 0;
          }
          param_2 = FUN_0057a3e0;
        }
      }
      else if ((iVar10 == DAT_00666ad8) &&
              (((*(int *)(iVar3 + 0x24) == DAT_00666adc &&
                (*(int *)(param_1 + 0x20) == DAT_00667148)) &&
               (*(int *)(param_1 + 0x24) == DAT_0066714c)))) {
        param_2 = FUN_005793d0;
      }
      else if ((((iVar10 == DAT_00667148) && (*(int *)(iVar3 + 0x24) == DAT_0066714c)) &&
               (*(int *)(param_1 + 0x20) == DAT_00666ad8)) &&
              (*(int *)(param_1 + 0x24) == DAT_00666adc)) {
        param_2 = FUN_005794f0;
      }
      else {
        if ((iVar8 != 0) && (iVar8 != 1)) {
          return 0;
        }
        if ((*(int *)(param_1 + 0x20) == DAT_00666e70) && (*(int *)(param_1 + 0x24) == DAT_00666e74)
           ) {
          if (cVar2 == '\x10') {
            if (local_24 == 0) {
              param_2 = FUN_0057a070;
            }
            else {
              param_2 = FUN_00579fc0;
            }
          }
          else if (cVar2 == '\x18') {
            param_2 = FUN_0057a190;
          }
          else {
            if (cVar2 != ' ') {
              return 0;
            }
            if (local_24 == 0) {
              param_2 = FUN_0057a350;
            }
            else {
              param_2 = FUN_0057a2b0;
            }
          }
        }
        else {
          if (*(int *)(param_1 + 0x20) != DAT_00666a50) {
            return 0;
          }
          if (*(int *)(param_1 + 0x24) != DAT_00666a54) {
            return 0;
          }
          if (cVar2 == '\x10') {
            param_2 = FUN_00579f30;
          }
          else if (cVar2 == '\x18') {
            param_2 = FUN_0057a100;
          }
          else {
            if (cVar2 != ' ') {
              return 0;
            }
            param_2 = FUN_0057a230;
          }
        }
      }
      for (; local_40 <= param_3; local_40 = local_40 + 1) {
        (*param_2)(*(undefined4 *)(*(int *)(param_1 + 0x30) + local_40 * 4),
                   *(undefined4 *)(*(int *)(param_1 + 0x34) + local_40 * 4),
                   *(int *)(*(int *)(param_1 + 0x38) + local_40 * 4) + *(int *)(param_1 + 0x2c),
                   *(undefined4 *)(iVar3 + 0x28),&local_18,
                   *(int *)(*(int *)(iVar3 + 0x38) + local_40 * 4) + *(int *)(iVar3 + 0x2c),
                   &local_30);
      }
      return 1;
    }
  }
  return 0;
}


