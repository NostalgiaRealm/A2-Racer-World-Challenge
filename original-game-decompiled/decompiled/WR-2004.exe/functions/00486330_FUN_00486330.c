
/* ==== FUN_00486330 @ 00486330 ==== 
 * signature: undefined FUN_00486330(void)
 * body: 00486330-00486518
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_00486330(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [9];
  
  iVar3 = thunk_FUN_00479a60(600);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = (undefined4 *)FUN_0056bef0();
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
  }
  FUN_0041b2e0(*(undefined4 *)(DAT_00655eb0 + 0xc));
  FUN_0041b2e0(*(undefined4 *)(param_1 + 8));
  local_38 = (undefined4 *)(DAT_00631f58 / _DAT_006436ec);
  puVar5 = _DAT_00631f54;
  if ((float)_DAT_00631f54 < (float)local_38) {
    puVar5 = local_38;
  }
  if ((float)puVar5 < (float)_DAT_006436e8) {
    puVar5 = _DAT_006436e8;
  }
  puVar4[0x56] = DAT_00631f44;
  puVar4[0x57] = DAT_00631f48;
  puVar4[0x58] = DAT_00631f4c;
  uVar1 = DAT_00631f50;
  puVar4[0x5a] = puVar5;
  puVar4[0x59] = uVar1;
  puVar4[0x5b] = DAT_00631f58;
  FUN_0056df90();
  FUN_005ad240(0xbfc90fdb);
  puVar5 = local_24;
  puVar6 = puVar4 + 0xb;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar6 = puVar6 + 1;
  }
  local_34 = 0;
  puVar4[0x5c] = 0;
  local_30 = 0x3f800000;
  puVar4[0x5d] = 0x3f800000;
  local_2c = 0x3f800000;
  puVar4[0x5e] = 0x3f800000;
  puVar4[0x5f] = 0;
  iVar3 = *(int *)(param_1 + 8);
  uVar1 = *(undefined4 *)(iVar3 + 0x20);
  uVar2 = *(undefined4 *)(iVar3 + 0x24);
  local_28 = *(undefined4 *)(iVar3 + 0x28);
  puVar4[0x14] = *(undefined4 *)(iVar3 + 0x1c);
  puVar4[0x15] = uVar1;
  puVar4[0x16] = uVar2;
  FUN_005668b0(0,1);
  puVar5 = (undefined4 *)thunk_FUN_00479a60(0x1c);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_004012e0();
    FUN_004bf0d0(puVar4);
    puVar5[5] = 0;
    puVar5[6] = 0;
    *puVar5 = &PTR_FUN_0060bb6c;
    FUN_004814d0();
  }
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = puVar5[1] + 1;
  }
  local_38 = puVar5;
  FUN_004ddcc0(&local_38);
  FUN_0049a1e0();
  *param_2 = puVar5;
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[1] = puVar5[1] + 1;
  }
  iVar3 = puVar4[1];
  puVar4[1] = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    (**(code **)*puVar4)(1);
  }
  return param_2;
}


