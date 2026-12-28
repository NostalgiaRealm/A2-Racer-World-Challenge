
/* ==== FUN_004cfd30 @ 004cfd30 ==== 
 * signature: undefined FUN_004cfd30(void)
 * body: 004cfd30-004cff69
 */

void __thiscall FUN_004cfd30(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 local_8c [4];
  int local_88;
  undefined1 local_84 [4];
  undefined4 *local_80;
  undefined4 local_7c;
  undefined1 local_44;
  undefined1 local_43;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_20 [32];
  
  FUN_0048bfe0(&local_88,param_2,"General",&DAT_006179e0,&DAT_006179d4);
  iVar3 = __strcmpi((char *)(local_88 + 6),s_graphicalwheel_006456ac);
  if (iVar3 == 0) {
    FUN_0048b9d0(local_8c,param_2);
    FUN_0048bb40(local_84,param_2);
    FUN_00478c00(local_8c,local_84);
    FUN_004780a0();
    if (((*(uint *)(param_1 + 8) >> 1 & 1) == 0) &&
       (*(char *)(*(int *)(param_1 + 0x50) + 0x14) == '\0')) {
      local_43 = 0;
    }
    else {
      local_43 = 1;
    }
    local_28 = DAT_00666fbc;
    local_80 = (undefined4 *)0x0;
    local_7c = 0xffffffff;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = DAT_00666fb8;
    local_24 = DAT_00666fc0;
    if ((char)param_3 == '\0') {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_1 + 0x11c);
    }
    FUN_004d3240(param_2,local_20,local_8c,param_1 + 300,uVar4);
    uVar8 = (uint)*(ushort *)(param_1 + 0xc0);
    if ((uint)*(ushort *)(param_1 + 0xc2) < uVar8 + 1) {
      uVar6 = uVar8;
      if (*(ushort *)(param_1 + 0xc0) < 2) {
        uVar6 = 1;
      }
      uVar7 = uVar6 + uVar8;
      if ((uint)DAT_0063fdc4 < uVar6 + uVar8) {
        uVar7 = (uint)DAT_0063fdc4;
      }
      FUN_004e2960(uVar7);
    }
    if ((uint)*(ushort *)(param_1 + 0xc0) * 0x60 + *(int *)(param_1 + 0xbc) != 0) {
      FUN_004e2200(&local_80);
    }
    *(short *)(param_1 + 0xc0) = *(short *)(param_1 + 0xc0) + 1;
    if (((local_80 != (undefined4 *)0x0) &&
        (iVar3 = local_80[1], local_80[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
       (local_80 != (undefined4 *)0x0)) {
      (**(code **)*local_80)(1);
    }
    FUN_00478ca0();
    FUN_004780a0();
  }
  else {
    uVar8 = 0;
    if (*(int *)(param_2 + 0xf0) != 0) {
      do {
        piVar1 = *(int **)(*(int *)(param_2 + 0xe8) + uVar8 * 4);
        if (piVar1 != (int *)0x0) {
          for (puVar5 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar5 != (undefined4 *)0x0;
              puVar5 = (undefined4 *)puVar5[1]) {
            if (puVar5 == &DAT_00666f00) {
              bVar2 = 1;
              goto LAB_004cff2b;
            }
          }
          bVar2 = 0;
LAB_004cff2b:
          if ((-(uint)bVar2 & (uint)piVar1) != 0) {
            FUN_004cfd30(-(uint)bVar2 & (uint)piVar1,param_3);
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(param_2 + 0xf0));
    }
  }
  FUN_004780a0();
  return;
}


