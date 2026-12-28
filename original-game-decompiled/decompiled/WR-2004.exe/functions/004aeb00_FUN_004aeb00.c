
/* ==== FUN_004aeb00 @ 004aeb00 ==== 
 * signature: undefined FUN_004aeb00(void)
 * body: 004aeb00-004aec47
 */

undefined4 * __thiscall
FUN_004aeb00(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,char param_6,undefined4 param_7)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  param_1[2] = 0x3f800000;
  param_1[3] = 0x3f800000;
  param_1[4] = 0x3f800000;
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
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
  iVar3 = param_1[0x11];
  *param_1 = &PTR_FUN_0060ca64;
  if (param_6 == '\0') {
    uVar2 = (uint)*(ushort *)(iVar3 + 0x54);
    piVar5 = (int *)(iVar3 + 0x50);
    if (uVar2 + 1 <= (uint)*(ushort *)(iVar3 + 0x56)) goto LAB_004aec2c;
    uVar4 = uVar2;
    if (uVar2 < 2) {
      uVar4 = 1;
    }
    _param_6 = uVar2 + uVar4;
    if ((uint)DAT_00631b00 < uVar2 + uVar4) {
      _param_6 = (uint)DAT_00631b00;
    }
  }
  else {
    uVar2 = (uint)*(ushort *)(iVar3 + 0x5c);
    piVar5 = (int *)(iVar3 + 0x58);
    if (uVar2 + 1 <= (uint)*(ushort *)(iVar3 + 0x5e)) goto LAB_004aec2c;
    uVar4 = uVar2;
    if (uVar2 < 2) {
      uVar4 = 1;
    }
    _param_6 = uVar2 + uVar4;
    if ((uint)DAT_00631b00 < uVar2 + uVar4) {
      _param_6 = (uint)DAT_00631b00;
    }
  }
  iVar3 = FUN_0048be90(&param_6);
  FUN_004796b0(*piVar5,*piVar5 + (uint)*(ushort *)(piVar5 + 1) * 4,iVar3);
  FUN_00479a20(*piVar5,(uint)*(ushort *)((int)piVar5 + 6) << 2);
  *(undefined2 *)((int)piVar5 + 6) = _param_6;
  *piVar5 = iVar3;
LAB_004aec2c:
  puVar1 = (undefined4 *)(*piVar5 + (uint)*(ushort *)(piVar5 + 1) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  *(short *)(piVar5 + 1) = (short)piVar5[1] + 1;
  return param_1;
}


