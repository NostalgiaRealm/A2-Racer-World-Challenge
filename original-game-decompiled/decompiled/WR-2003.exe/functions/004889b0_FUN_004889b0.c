
/* ==== FUN_004889b0 @ 004889b0 ==== 
 * signature: undefined FUN_004889b0(void)
 * body: 004889b0-00488bf0
 */

undefined4 * __thiscall
FUN_004889b0(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 *param_4,int param_5,
            undefined4 *param_6,uint param_7)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 local_1c;
  undefined2 local_18;
  undefined2 local_16;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_00405620();
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00614340;
  param_1[2] = param_7;
  FUN_00478090(param_2);
  param_1[7] = param_4[3];
  param_1[8] = param_5;
  if (param_5 != 0) {
    *(int *)(param_5 + 4) = *(int *)(param_5 + 4) + 1;
  }
  *(undefined1 *)(param_1 + 9) = 0;
  iVar2 = *param_3;
  param_1[10] = iVar2;
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  uVar1 = param_6[3];
  param_1[0x12] = *param_6;
  param_1[0x13] = uVar1;
  param_1[0x14] = 0x3faaaaab;
  *param_1 = &PTR_FUN_00617bd0;
  FUN_004dcef0();
  local_1c = 0;
  local_18 = 0;
  local_16 = 0;
  uVar3 = **(uint **)(param_1[10] + 0x30);
  param_1[0xf] = uVar3;
  param_1[0x10] = **(undefined4 **)(param_1[10] + 0x34);
  iVar2 = 8;
  do {
    param_7 = 1 << ((byte)iVar2 & 0x1f);
    if (param_7 <= uVar3) {
      do {
        FUN_004b6b50(&param_7);
        uVar3 = uVar3 - param_7;
      } while (param_7 <= uVar3);
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  uVar3 = param_1[0x10];
  iVar2 = 8;
  do {
    param_7 = 1 << ((byte)iVar2 & 0x1f);
    if (param_7 <= uVar3) {
      do {
        FUN_004b6b50(&param_7);
        uVar3 = uVar3 - param_7;
      } while (param_7 <= uVar3);
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  FUN_00488d50(local_14,&local_1c);
  if (*(char *)(param_1 + 9) == '\0') {
    FUN_00488f30();
  }
  *(undefined1 *)(param_1 + 9) = 1;
  FUN_004890e0(param_6);
  local_c = *param_4;
  uVar1 = param_4[1];
  uVar3 = 0;
  local_4 = param_4[2];
  local_8 = uVar1;
  if (param_1[6] != 0) {
    do {
      uVar4 = 0;
      if (param_1[5] != 0) {
        do {
          FUN_00488970(local_c,uVar1,local_4);
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)param_1[5]);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[6]);
  }
  param_4 = (undefined4 *)param_4[3];
  if (0.0 <= (float)param_4) {
    if (1.0 < (float)param_4) {
      param_4 = (undefined4 *)0x3f800000;
    }
  }
  else {
    param_4 = (undefined4 *)0x0;
  }
  uVar3 = 0;
  if (param_1[6] != 0) {
    do {
      uVar4 = 0;
      if (param_1[5] != 0) {
        do {
          FUN_00488940(param_4);
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)param_1[5]);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[6]);
  }
  FUN_004fbdc0(1);
  FUN_004fbdc0(1);
  return param_1;
}


