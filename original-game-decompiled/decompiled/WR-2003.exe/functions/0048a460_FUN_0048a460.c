
/* ==== FUN_0048a460 @ 0048a460 ==== 
 * signature: undefined FUN_0048a460(void)
 * body: 0048a460-0048a6bd
 */

undefined4 * __thiscall FUN_0048a460(int param_1,int *param_2)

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
      iVar1 = FUN_0047c9e0(*(int *)(*(int *)(param_1 + 8) + iVar5 * 8) + 6,*piVar2 + 6);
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
  FUN_00478090(piVar2);
  FUN_00477cd0();
  uVar6 = 0;
  piVar2 = param_2;
  if (*(short *)((int)param_2 + 2) != 0) {
    do {
      if (*(char *)(uVar6 + 6 + (int)piVar2) == '\\') {
        FUN_00477b00(uVar6,0x2f);
        piVar2 = param_2;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ushort *)((int)piVar2 + 2));
  }
  puVar3 = (undefined4 *)FUN_0059dbd0((int)piVar2 + 6);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_00478090(&param_2);
    uVar7 = 0;
    uVar6 = local_18;
    if (*(short *)(local_18 + 2) != 0) {
      do {
        if (*(char *)(uVar7 + 6 + uVar6) == '/') {
          FUN_00477b00(uVar7,0x5c);
          uVar6 = local_18;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(ushort *)(uVar6 + 2));
    }
    puVar3 = (undefined4 *)FUN_0059dbd0(uVar6 + 6);
    FUN_004780a0();
    if (puVar3 == (undefined4 *)0x0) {
      local_c = 5;
      local_4 = 3;
      local_8 = puVar3;
      puVar3 = (undefined4 *)FUN_005999f0((int)param_2 + 6,&local_c);
      FUN_0059dba0((int)param_2 + 6,puVar3);
    }
  }
  FUN_00477f20();
  local_10 = (undefined4 *)0x0;
  FUN_004780e0(&param_2);
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  if (((local_10 != (undefined4 *)0x0) &&
      (iVar5 = local_10[1], local_10[1] = iVar5 + -1, iVar5 + -1 == 0)) &&
     (local_10 != (undefined4 *)0x0)) {
    (**(code **)*local_10)(1);
  }
  uVar6 = (uint)*(ushort *)(param_1 + 0xc);
  local_10 = puVar3;
  if ((uint)*(ushort *)(param_1 + 0xe) < uVar6 + 1) {
    uVar7 = uVar6;
    if (*(ushort *)(param_1 + 0xc) < 2) {
      uVar7 = 1;
    }
    local_18 = uVar7 + uVar6;
    if ((uint)DAT_0063fdc4 < uVar7 + uVar6) {
      local_18 = (uint)DAT_0063fdc4;
    }
    uVar4 = FUN_004b7840(&local_18);
    FUN_0048e150(*(int *)(param_1 + 8),*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 8,
                 uVar4);
    FUN_0047bb80(*(undefined4 *)(param_1 + 8),(uint)*(ushort *)(param_1 + 0xe) << 3);
    *(undefined2 *)(param_1 + 0xe) = (undefined2)local_18;
    *(undefined4 *)(param_1 + 8) = uVar4;
  }
  if (*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 0xc) * 8 != 0) {
    FUN_0048dcd0(local_14);
  }
  *(short *)(param_1 + 0xc) = *(short *)(param_1 + 0xc) + 1;
  if (((local_10 != (undefined4 *)0x0) &&
      (iVar5 = local_10[1], local_10[1] = iVar5 + -1, iVar5 + -1 == 0)) &&
     (local_10 != (undefined4 *)0x0)) {
    (**(code **)*local_10)(1);
  }
  FUN_004780a0();
  FUN_004780a0();
  return puVar3;
}


