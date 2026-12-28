
/* ==== FUN_004883f0 @ 004883f0 ==== 
 * signature: undefined FUN_004883f0(void)
 * body: 004883f0-00488641
 */

undefined4 * __thiscall FUN_004883f0(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint local_18;
  undefined1 local_14 [4];
  undefined4 *local_10;
  undefined4 local_c;
  undefined4 *local_8;
  undefined4 local_4;
  
  piVar2 = param_2;
  iVar5 = 0;
  if (*(short *)(param_1 + 0xc) != 0) {
    do {
      iVar1 = FUN_0047aa40(*(int *)(*(int *)(param_1 + 8) + iVar5 * 8) + 6,*piVar2 + 6);
      if (iVar1 == 0) {
        puVar3 = *(undefined4 **)(*(int *)(param_1 + 8) + 4 + iVar5 * 8);
        if (puVar3 != (undefined4 *)0x0) {
          return puVar3;
        }
        break;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0xc));
  }
  FUN_00475e60(piVar2);
  FUN_00475ae0();
  piVar2 = param_2;
  if (*(short *)((int)param_2 + 2) != 0) {
    uVar6 = 0;
    do {
      if (*(char *)(uVar6 + 6 + (int)piVar2) == '\\') {
        FUN_00475940(uVar6,0x2f);
        piVar2 = param_2;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)((int)piVar2 + 2));
  }
  puVar3 = (undefined4 *)FUN_00596ad0((int)piVar2 + 6);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_00475e60(&param_2);
    uVar7 = 0;
    uVar6 = local_18;
    if (*(short *)(local_18 + 2) != 0) {
      do {
        if (*(char *)(uVar7 + 6 + uVar6) == '/') {
          FUN_00475940(uVar7,0x5c);
          uVar6 = local_18;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(uVar6 + 2));
    }
    puVar3 = (undefined4 *)FUN_00596ad0(uVar6 + 6);
    FUN_00475e70();
    if (puVar3 == (undefined4 *)0x0) {
      local_c = 5;
      local_4 = 3;
      local_8 = puVar3;
      puVar3 = (undefined4 *)FUN_00592a80((int)param_2 + 6,&local_c);
      FUN_00596a00((int)param_2 + 6,puVar3);
    }
  }
  FUN_00475cf0();
  local_10 = (undefined4 *)0x0;
  FUN_00475eb0(&param_2);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  if ((local_10 != (undefined4 *)0x0) &&
     (iVar5 = local_10[1], local_10[1] = iVar5 + -1, iVar5 + -1 == 0)) {
    (**(code **)*local_10)(1);
  }
  uVar6 = (uint)*(ushort *)(param_1 + 0xc);
  local_10 = puVar3;
  if ((uint)*(ushort *)(param_1 + 0xe) < uVar6 + 1) {
    uVar7 = uVar6;
    if (uVar6 < 2) {
      uVar7 = 1;
    }
    local_18 = uVar6 + uVar7;
    if ((uint)DAT_00631b00 < uVar6 + uVar7) {
      local_18 = (uint)DAT_00631b00;
    }
    uVar4 = FUN_0048c000(&local_18);
    FUN_0048c030(*(int *)(param_1 + 8),*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 8,
                 uVar4);
    FUN_00479a20(*(undefined4 *)(param_1 + 8),(uint)*(ushort *)(param_1 + 0xe) << 3);
    *(undefined2 *)(param_1 + 0xe) = (undefined2)local_18;
    *(undefined4 *)(param_1 + 8) = uVar4;
  }
  if (*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 8 != 0) {
    FUN_0048ba50(local_14);
  }
  *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
  if ((local_10 != (undefined4 *)0x0) &&
     (iVar5 = local_10[1], local_10[1] = iVar5 + -1, iVar5 + -1 == 0)) {
    (**(code **)*local_10)(1);
  }
  FUN_00475e70();
  FUN_00475e70();
  return puVar3;
}


