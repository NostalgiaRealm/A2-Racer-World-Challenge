
/* ==== FUN_004b1630 @ 004b1630 ==== 
 * signature: undefined FUN_004b1630(void)
 * body: 004b1630-004b17e1
 */

undefined4 * __thiscall
FUN_004b1630(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,char param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
  param_1[2] = 0x3f800000;
  param_1[3] = 0x3f800000;
  param_1[4] = 0x3f800000;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00614340;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  *(char *)(param_1 + 7) = param_6;
  param_1[0xb] = 0x4b18967f;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x10] = param_7;
  param_1[0x11] = param_2;
  param_1[0x12] = param_3;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0x13] = param_4;
  param_1[0x14] = param_5;
  if (param_5 != 0) {
    *(int *)(param_5 + 4) = *(int *)(param_5 + 4) + 1;
  }
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined2 *)(param_1 + 0x17) = 0;
  *(undefined2 *)((int)param_1 + 0x5e) = 0;
  iVar2 = param_1[0x11];
  *param_1 = &PTR_FUN_00618a70;
  if (param_6 == '\0') {
    piVar6 = (int *)(iVar2 + 0x50);
    uVar3 = (uint)*(ushort *)(iVar2 + 0x54);
    if ((uint)*(ushort *)(iVar2 + 0x56) < uVar3 + 1) {
      uVar5 = uVar3;
      if (*(ushort *)(iVar2 + 0x54) < 2) {
        uVar5 = 1;
      }
      _param_6 = uVar5 + uVar3;
      if ((uint)DAT_0063fdc4 < uVar5 + uVar3) {
        _param_6 = (uint)DAT_0063fdc4;
      }
      iVar4 = FUN_004e3200(&param_6);
      FUN_0054f320(*piVar6,*piVar6 + (uint)*(ushort *)(iVar2 + 0x54) * 4,iVar4);
      FUN_0047bb80(*piVar6,(uint)*(ushort *)(iVar2 + 0x56) << 2);
      *piVar6 = iVar4;
      *(undefined2 *)(iVar2 + 0x56) = _param_6;
    }
    puVar1 = (undefined4 *)(*piVar6 + (uint)*(ushort *)(iVar2 + 0x54) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
    }
  }
  else {
    piVar6 = (int *)(iVar2 + 0x58);
    uVar3 = (uint)*(ushort *)(iVar2 + 0x5c);
    if ((uint)*(ushort *)(iVar2 + 0x5e) < uVar3 + 1) {
      uVar5 = uVar3;
      if (*(ushort *)(iVar2 + 0x5c) < 2) {
        uVar5 = 1;
      }
      _param_6 = uVar5 + uVar3;
      if ((uint)DAT_0063fdc4 < uVar5 + uVar3) {
        _param_6 = (uint)DAT_0063fdc4;
      }
      iVar4 = FUN_004e3200(&param_6);
      FUN_0054f320(*piVar6,*piVar6 + (uint)*(ushort *)(iVar2 + 0x5c) * 4,iVar4);
      FUN_0047bb80(*piVar6,(uint)*(ushort *)(iVar2 + 0x5e) << 2);
      *piVar6 = iVar4;
      *(undefined2 *)(iVar2 + 0x5e) = _param_6;
    }
    puVar1 = (undefined4 *)(*piVar6 + (uint)*(ushort *)(iVar2 + 0x5c) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      *(short *)(iVar2 + 0x5c) = *(short *)(iVar2 + 0x5c) + 1;
      return param_1;
    }
  }
  *(short *)(piVar6 + 1) = (short)piVar6[1] + 1;
  return param_1;
}


