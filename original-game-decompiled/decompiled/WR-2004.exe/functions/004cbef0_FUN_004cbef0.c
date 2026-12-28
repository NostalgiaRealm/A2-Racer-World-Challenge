
/* ==== FUN_004cbef0 @ 004cbef0 ==== 
 * signature: undefined FUN_004cbef0(void)
 * body: 004cbef0-004cc126
 */

void __thiscall FUN_004cbef0(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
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
  
  FUN_00489d70(&local_88,param_2,"General",&DAT_0060ba08,&DAT_0060b9fc);
  iVar3 = __strcmpi((char *)(local_88 + 6),s_graphicalwheel_006372c0);
  if (iVar3 == 0) {
    FUN_00489760(local_8c,param_2);
    FUN_004898b0(local_84,param_2);
    FUN_00476930(local_8c,local_84);
    FUN_00475e70();
    if (((*(uint *)(param_1 + 8) >> 1 & 1) == 0) &&
       (*(char *)(*(int *)(param_1 + 0x50) + 0x14) == '\0')) {
      local_43 = 0;
    }
    else {
      local_43 = 1;
    }
    local_28 = DAT_0065893c;
    local_80 = (undefined4 *)0x0;
    local_7c = 0xffffffff;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    local_2c = DAT_00658938;
    local_24 = DAT_00658940;
    if ((char)param_3 == '\0') {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_1 + 0x11c);
    }
    FUN_004cf370(param_2,local_20,local_8c,param_1 + 300,uVar4);
    uVar5 = (uint)*(ushort *)(param_1 + 0xc0);
    if ((uint)*(ushort *)(param_1 + 0xc2) < uVar5 + 1) {
      uVar8 = uVar5;
      if (uVar5 < 2) {
        uVar8 = 1;
      }
      uVar6 = uVar5 + uVar8;
      if ((uint)DAT_00631b00 < uVar5 + uVar8) {
        uVar6 = (uint)DAT_00631b00;
      }
      FUN_004de580(uVar6);
    }
    if ((uint)*(ushort *)(param_1 + 0xc0) * 0x60 + *(int *)(param_1 + 0xbc) != 0) {
      FUN_004dde70(&local_80);
    }
    *(short *)(param_1 + 0xc0) = *(short *)(param_1 + 0xc0) + 1;
    if ((local_80 != (undefined4 *)0x0) &&
       (iVar3 = local_80[1], local_80[1] = iVar3 + -1, iVar3 + -1 == 0)) {
      (**(code **)*local_80)(1);
    }
    FUN_004769d0();
    FUN_00475e70();
  }
  else {
    uVar5 = 0;
    if (*(int *)(param_2 + 0xf0) != 0) {
      do {
        piVar1 = *(int **)(*(int *)(param_2 + 0xe8) + uVar5 * 4);
        if (piVar1 != (int *)0x0) {
          for (puVar7 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar7 != (undefined4 *)0x0;
              puVar7 = (undefined4 *)puVar7[1]) {
            if (puVar7 == &DAT_00658890) {
              bVar2 = 1;
              goto LAB_004cc0e8;
            }
          }
          bVar2 = 0;
LAB_004cc0e8:
          if ((-(uint)bVar2 & (uint)piVar1) != 0) {
            FUN_004cbef0(-(uint)bVar2 & (uint)piVar1,param_3);
          }
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(param_2 + 0xf0));
    }
  }
  FUN_00475e70();
  return;
}


