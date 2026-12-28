
/* ==== FUN_004f06f0 @ 004f06f0 ==== 
 * signature: undefined FUN_004f06f0(void)
 * body: 004f06f0-004f08fd
 */

undefined4 FUN_004f06f0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *local_3c;
  int local_38;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(param_1 * 0xc);
  local_3c = (undefined4 *)thunk_FUN_00479a60(param_1 << 4);
  if (local_3c == (undefined4 *)0x0) {
    local_3c = (undefined4 *)0x0;
  }
  else if (-1 < param_1 + -1) {
    puVar2 = local_3c + 2;
    iVar8 = param_1;
    do {
      puVar2[-2] = 0;
      puVar2[-1] = 0;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2 = puVar2 + 4;
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(param_1 * 8);
  puVar3 = (undefined4 *)thunk_FUN_00479a60(param_2 * 6);
  uVar7 = param_2 * 3;
  if (0 < (int)uVar7) {
    puVar4 = puVar3;
    for (uVar6 = uVar7 >> 1; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (uVar7 = (uint)((uVar7 & 1) != 0); uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined2 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 2);
    }
  }
  if (puVar1 != (undefined4 *)0x0) {
    puVar4 = puVar1;
    for (uVar7 = (uint)(param_1 * 0xc) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
    for (iVar8 = 0; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(undefined1 *)puVar4 = 0;
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
  }
  if ((local_3c != (undefined4 *)0x0) && (puVar4 = local_3c, iVar8 = param_1, 0 < param_1)) {
    do {
      *puVar4 = 0x3f800000;
      puVar4[1] = 0x3f800000;
      puVar4[2] = 0x3f800000;
      iVar8 = iVar8 + -1;
      puVar4[3] = 0x3f800000;
      puVar4 = puVar4 + 4;
    } while (iVar8 != 0);
  }
  if ((puVar2 != (undefined4 *)0x0) &&
     (local_38 = (int)(param_1 + (param_1 >> 0x1f & 3U)) >> 2, puVar4 = puVar2, 0 < local_38)) {
    do {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0x3f800000;
      puVar4[3] = 0;
      puVar4[5] = 0x3f800000;
      puVar4[4] = 0;
      puVar4[6] = 0x3f800000;
      puVar4[7] = 0x3f800000;
      local_38 = local_38 + -1;
      puVar4 = puVar4 + 8;
    } while (local_38 != 0);
  }
  iVar8 = thunk_FUN_00479a60(0x4c);
  if (iVar8 == 0) {
    return 0;
  }
  uVar5 = FUN_005a8540(param_1,puVar1,0,local_3c,puVar2,param_2,puVar3);
  return uVar5;
}


