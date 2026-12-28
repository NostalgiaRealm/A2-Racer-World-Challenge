
/* ==== FUN_004869e0 @ 004869e0 ==== 
 * signature: undefined FUN_004869e0(void)
 * body: 004869e0-00486c32
 */

undefined4 * __thiscall
FUN_004869e0(undefined4 *param_1,undefined4 param_2,int *param_3,undefined4 *param_4,int param_5,
            undefined4 *param_6,uint param_7)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_1c;
  undefined2 local_18;
  undefined2 local_16;
  undefined1 local_14 [8];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_004012b0();
  param_1[1] = 0;
  *param_1 = &PTR_FUN_00608340;
  param_1[2] = param_7;
  FUN_00475e60(param_2);
  param_1[7] = param_4[3];
  param_1[8] = param_5;
  if (param_5 != 0) {
    *(int *)(param_5 + 4) = *(int *)(param_5 + 4) + 1;
  }
  *(undefined1 *)(param_1 + 9) = 0;
  iVar3 = *param_3;
  param_1[10] = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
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
  *param_1 = &PTR_FUN_0060bbf0;
  FUN_004bdac0();
  local_1c = 0;
  local_18 = 0;
  local_16 = 0;
  uVar4 = **(uint **)(param_1[10] + 0x30);
  param_1[0xf] = uVar4;
  param_1[0x10] = **(undefined4 **)(param_1[10] + 0x34);
  iVar3 = 8;
  do {
    param_7 = 1 << ((byte)iVar3 & 0x1f);
    if (param_7 <= uVar4) {
      do {
        FUN_00495670(&param_7);
        uVar4 = uVar4 - param_7;
      } while (param_7 <= uVar4);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  uVar4 = param_1[0x10];
  iVar3 = 8;
  do {
    param_7 = 1 << ((byte)iVar3 & 0x1f);
    if (param_7 <= uVar4) {
      do {
        FUN_00495670(&param_7);
        uVar4 = uVar4 - param_7;
      } while (param_7 <= uVar4);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  FUN_00486d70(local_14,&local_1c);
  if (*(char *)(param_1 + 9) == '\0') {
    FUN_00486f50();
  }
  *(undefined1 *)(param_1 + 9) = 1;
  FUN_00487100(param_6);
  local_c = *param_4;
  uVar1 = param_4[1];
  uVar4 = 0;
  local_4 = param_4[2];
  local_8 = uVar1;
  if (param_1[6] != 0) {
    uVar2 = param_1[5];
    do {
      uVar5 = 0;
      if (uVar2 != 0) {
        do {
          FUN_004869a0(local_c,uVar1,local_4);
          uVar2 = param_1[5];
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar2);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)param_1[6]);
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
  uVar4 = 0;
  if (param_1[6] != 0) {
    uVar2 = param_1[5];
    do {
      uVar5 = 0;
      if (uVar2 != 0) {
        do {
          FUN_00486970(param_4);
          uVar2 = param_1[5];
          uVar5 = uVar5 + 1;
        } while (uVar5 < uVar2);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)param_1[6]);
  }
  FUN_004ac990(1);
  FUN_004ac990(1);
  return param_1;
}


