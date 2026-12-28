
/* ==== FUN_0058ab40 @ 0058ab40 ==== 
 * signature: undefined FUN_0058ab40(void)
 * body: 0058ab40-0058ad42
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
FUN_0058ab40(undefined4 *param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  param_1[3] = param_4;
  iVar4 = 0;
  param_1[4] = param_5;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[5] = param_6;
  param_1[7] = 0;
  param_1[6] = 0;
  uVar2 = DAT_0064376c;
  uVar5 = param_2;
  if (param_2 != 0) {
    for (; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1) {
      iVar4 = iVar4 + 1;
    }
  }
  iVar3 = 0;
  for (param_2 = param_2 >> ((byte)iVar4 & 0x1f); (param_2 & 1) != 0; param_2 = param_2 >> 1) {
    iVar3 = iVar3 + 1;
  }
  bVar1 = (byte)DAT_0064377c;
  param_1[7] = iVar4 << ((byte)DAT_0064379c & 0x1f) & DAT_0064378c;
  iVar4 = 0;
  param_1[6] = iVar3 << (bVar1 & 0x1f) & uVar2;
  uVar5 = param_3;
  if (param_3 != 0) {
    for (; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1) {
      iVar4 = iVar4 + 1;
    }
  }
  iVar3 = 0;
  for (param_3 = param_3 >> ((byte)iVar4 & 0x1f); (param_3 & 1) != 0; param_3 = param_3 >> 1) {
    iVar3 = iVar3 + 1;
  }
  uVar5 = iVar4 << ((byte)DAT_006437a0 & 0x1f) & _DAT_00643790;
  iVar4 = 0;
  param_1[6] = param_1[6] | iVar3 << ((byte)DAT_00643780 & 0x1f) & DAT_00643770;
  param_1[7] = param_1[7] | uVar5;
  uVar5 = param_4;
  if (param_4 != 0) {
    for (; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1) {
      iVar4 = iVar4 + 1;
    }
  }
  iVar3 = 0;
  for (param_4 = param_4 >> ((byte)iVar4 & 0x1f); (param_4 & 1) != 0; param_4 = param_4 >> 1) {
    iVar3 = iVar3 + 1;
  }
  uVar5 = iVar3 << ((byte)DAT_00643784 & 0x1f) & DAT_00643774;
  param_1[7] = param_1[7] | iVar4 << ((byte)DAT_006437a4 & 0x1f) & _DAT_00643794;
  param_1[6] = param_1[6] | uVar5;
  uVar5 = DAT_00643778;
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
    uVar2 = iVar4 << ((byte)DAT_006437a8 & 0x1f) & _DAT_00643798;
    bVar1 = (byte)DAT_00643788;
    *param_1 = 1;
    param_1[6] = param_1[6] | iVar3 << (bVar1 & 0x1f) & uVar5;
    param_1[7] = param_1[7] | uVar2;
    iVar4 = 1;
  }
  param_1[6] = param_1[6] | iVar4 << ((byte)DAT_00658cdc & 0x1f) & DAT_00643760;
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
  param_1[6] = param_1[6] | iVar4 << ((byte)DAT_00643768 & 0x1f) & DAT_00643764;
  return;
}


