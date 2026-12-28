
/* ==== FUN_005917a0 @ 005917a0 ==== 
 * signature: undefined FUN_005917a0(void)
 * body: 005917a0-005919a3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_005917a0(undefined4 *param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  param_1[3] = param_4;
  param_1[4] = param_5;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[5] = param_6;
  param_1[7] = 0;
  param_1[6] = 0;
  uVar5 = DAT_00651d80;
  if (param_2 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    for (uVar2 = param_2; (uVar2 & 1) == 0; uVar2 = uVar2 >> 1) {
      iVar4 = iVar4 + 1;
    }
  }
  iVar3 = 0;
  for (param_2 = param_2 >> ((byte)iVar4 & 0x1f); (param_2 & 1) != 0; param_2 = param_2 >> 1) {
    iVar3 = iVar3 + 1;
  }
  bVar1 = (byte)DAT_00651d90;
  param_1[7] = iVar4 << ((byte)DAT_00651db0 & 0x1f) & _DAT_00651da0;
  param_1[6] = iVar3 << (bVar1 & 0x1f) & uVar5;
  if (param_3 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    for (uVar5 = param_3; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1) {
      iVar4 = iVar4 + 1;
    }
  }
  iVar3 = 0;
  for (param_3 = param_3 >> ((byte)iVar4 & 0x1f); (param_3 & 1) != 0; param_3 = param_3 >> 1) {
    iVar3 = iVar3 + 1;
  }
  uVar5 = iVar4 << ((byte)DAT_00651db4 & 0x1f) & _DAT_00651da4;
  param_1[6] = param_1[6] | iVar3 << ((byte)DAT_00651d94 & 0x1f) & DAT_00651d84;
  param_1[7] = param_1[7] | uVar5;
  if (param_4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    for (uVar5 = param_4; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1) {
      iVar4 = iVar4 + 1;
    }
  }
  iVar3 = 0;
  for (param_4 = param_4 >> ((byte)iVar4 & 0x1f); (param_4 & 1) != 0; param_4 = param_4 >> 1) {
    iVar3 = iVar3 + 1;
  }
  uVar5 = iVar3 << ((byte)DAT_00651d98 & 0x1f) & DAT_00651d88;
  param_1[7] = param_1[7] | iVar4 << ((byte)DAT_00651db8 & 0x1f) & _DAT_00651da8;
  param_1[6] = param_1[6] | uVar5;
  uVar5 = DAT_00651d8c;
  if (param_5 == 0) {
    *param_1 = 0;
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    for (uVar2 = param_5; (uVar2 & 1) == 0; uVar2 = uVar2 >> 1) {
      iVar4 = iVar4 + 1;
    }
    iVar3 = 0;
    for (param_5 = param_5 >> ((byte)iVar4 & 0x1f); (param_5 & 1) != 0; param_5 = param_5 >> 1) {
      iVar3 = iVar3 + 1;
    }
    uVar2 = iVar4 << ((byte)DAT_00651dbc & 0x1f) & _DAT_00651dac;
    bVar1 = (byte)DAT_00651d9c;
    *param_1 = 1;
    param_1[6] = param_1[6] | iVar3 << (bVar1 & 0x1f) & uVar5;
    param_1[7] = param_1[7] | uVar2;
    iVar4 = 1;
  }
  param_1[6] = param_1[6] | iVar4 << ((byte)DAT_0066738c & 0x1f) & DAT_00651d74;
  if (param_6 == 0x10) {
    iVar4 = 2;
  }
  else if (param_6 == 0x18) {
    iVar4 = 3;
  }
  else {
    if (param_6 != 0x20) {
      return;
    }
    iVar4 = 4;
  }
  param_1[6] = param_1[6] | iVar4 << ((byte)DAT_00651d7c & 0x1f) & DAT_00651d78;
  return;
}


