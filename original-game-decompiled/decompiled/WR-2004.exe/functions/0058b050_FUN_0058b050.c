
/* ==== FUN_0058b050 @ 0058b050 ==== 
 * signature: undefined FUN_0058b050(void)
 * body: 0058b050-0058b1f5
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0058b050(undefined4 *param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = 0;
  param_1[4] = param_4;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[3] = 0;
  param_1[5] = param_5;
  param_1[7] = 0;
  param_1[6] = 0;
  uVar2 = DAT_0064376c;
  uVar4 = param_2;
  if (param_2 != 0) {
    for (; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1) {
      iVar5 = iVar5 + 1;
    }
  }
  iVar3 = 0;
  for (param_2 = param_2 >> ((byte)iVar5 & 0x1f); (param_2 & 1) != 0; param_2 = param_2 >> 1) {
    iVar3 = iVar3 + 1;
  }
  bVar1 = (byte)DAT_0064377c;
  param_1[7] = iVar5 << ((byte)DAT_0064379c & 0x1f) & DAT_0064378c;
  iVar5 = 0;
  param_1[6] = iVar3 << (bVar1 & 0x1f) & uVar2;
  uVar4 = param_3;
  if (param_3 != 0) {
    for (; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1) {
      iVar5 = iVar5 + 1;
    }
  }
  iVar3 = 0;
  for (param_3 = param_3 >> ((byte)iVar5 & 0x1f); (param_3 & 1) != 0; param_3 = param_3 >> 1) {
    iVar3 = iVar3 + 1;
  }
  uVar4 = iVar3 << ((byte)DAT_00643780 & 0x1f) & DAT_00643770;
  param_1[7] = param_1[7] | iVar5 << ((byte)DAT_006437a0 & 0x1f) & _DAT_00643790;
  param_1[6] = param_1[6] | uVar4;
  uVar4 = DAT_00643778;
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
    uVar2 = iVar5 << ((byte)DAT_006437a8 & 0x1f) & _DAT_00643798;
    bVar1 = (byte)DAT_00643788;
    *param_1 = 9;
    param_1[6] = param_1[6] | iVar3 << (bVar1 & 0x1f) & uVar4;
    param_1[7] = param_1[7] | uVar2;
    iVar5 = 9;
  }
  param_1[6] = param_1[6] | iVar5 << ((byte)DAT_00658cdc & 0x1f) & DAT_00643760;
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
  param_1[6] = param_1[6] | iVar5 << ((byte)DAT_00643768 & 0x1f) & DAT_00643764;
  return;
}


