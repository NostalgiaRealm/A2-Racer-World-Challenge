
/* ==== FUN_00591cb0 @ 00591cb0 ==== 
 * signature: undefined FUN_00591cb0(void)
 * body: 00591cb0-00591e56
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00591cb0(undefined4 *param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  param_1[4] = param_4;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[3] = 0;
  param_1[5] = param_5;
  param_1[7] = 0;
  param_1[6] = 0;
  uVar4 = DAT_00651d80;
  if (param_2 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    for (uVar2 = param_2; (uVar2 & 1) == 0; uVar2 = uVar2 >> 1) {
      iVar5 = iVar5 + 1;
    }
  }
  iVar3 = 0;
  for (param_2 = param_2 >> ((byte)iVar5 & 0x1f); (param_2 & 1) != 0; param_2 = param_2 >> 1) {
    iVar3 = iVar3 + 1;
  }
  bVar1 = (byte)DAT_00651d90;
  param_1[7] = iVar5 << ((byte)DAT_00651db0 & 0x1f) & _DAT_00651da0;
  param_1[6] = iVar3 << (bVar1 & 0x1f) & uVar4;
  if (param_3 == 0) {
    iVar5 = 0;
  }
  else {
    iVar5 = 0;
    for (uVar4 = param_3; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1) {
      iVar5 = iVar5 + 1;
    }
  }
  iVar3 = 0;
  for (param_3 = param_3 >> ((byte)iVar5 & 0x1f); (param_3 & 1) != 0; param_3 = param_3 >> 1) {
    iVar3 = iVar3 + 1;
  }
  uVar4 = iVar3 << ((byte)DAT_00651d94 & 0x1f) & DAT_00651d84;
  param_1[7] = param_1[7] | iVar5 << ((byte)DAT_00651db4 & 0x1f) & _DAT_00651da4;
  param_1[6] = param_1[6] | uVar4;
  uVar4 = DAT_00651d8c;
  if (param_4 == 0) {
    *param_1 = 8;
    iVar5 = 8;
  }
  else {
    iVar5 = 0;
    for (uVar2 = param_4; (uVar2 & 1) == 0; uVar2 = uVar2 >> 1) {
      iVar5 = iVar5 + 1;
    }
    iVar3 = 0;
    for (param_4 = param_4 >> ((byte)iVar5 & 0x1f); (param_4 & 1) != 0; param_4 = param_4 >> 1) {
      iVar3 = iVar3 + 1;
    }
    uVar2 = iVar5 << ((byte)DAT_00651dbc & 0x1f) & _DAT_00651dac;
    bVar1 = (byte)DAT_00651d9c;
    *param_1 = 9;
    param_1[6] = param_1[6] | iVar3 << (bVar1 & 0x1f) & uVar4;
    param_1[7] = param_1[7] | uVar2;
    iVar5 = 9;
  }
  param_1[6] = param_1[6] | iVar5 << ((byte)DAT_0066738c & 0x1f) & DAT_00651d74;
  if (param_5 == 0x10) {
    iVar5 = 2;
  }
  else if (param_5 == 0x18) {
    iVar5 = 3;
  }
  else {
    if (param_5 != 0x20) {
      return;
    }
    iVar5 = 4;
  }
  param_1[6] = param_1[6] | iVar5 << ((byte)DAT_00651d7c & 0x1f) & DAT_00651d78;
  return;
}


