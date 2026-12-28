
/* ==== FUN_0048cb70 @ 0048cb70 ==== 
 * signature: undefined FUN_0048cb70(void)
 * body: 0048cb70-0048cd1a
 */

int * __thiscall
FUN_0048cb70(int *param_1,int param_2,undefined4 param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  *param_1 = param_8;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0x3f800000;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 0x19) = 0;
  param_1[7] = param_2;
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  param_1[10] = 0;
  *(undefined2 *)(param_1 + 0xb) = 0;
  *(undefined2 *)((int)param_1 + 0x2e) = 0;
  iVar5 = *(int *)(param_2 + 0x164);
  param_1[0xd] = *(int *)(param_2 + 0x168);
  param_1[0x10] = iVar5;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  FUN_005f8fb0();
  FUN_0048d100(param_3,param_4);
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x2a] = param_5;
  param_4 = param_6;
  param_1[0x29] = 0;
  param_1[0x2b] = param_7;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  FUN_004bdac0();
  if (0 < param_5) {
    do {
      FUN_00495670(param_4);
      param_4 = param_4 + 4;
      param_5 = param_5 + -1;
    } while (param_5 != 0);
  }
  iVar5 = param_8;
  FUN_0048c9a0(param_8);
  FUN_0048c600(param_2,iVar5);
  iVar5 = 0;
  if (0 < *param_1) {
    do {
      uVar2 = (uint)*(ushort *)(param_1 + 9);
      if ((uint)*(ushort *)((int)param_1 + 0x26) < uVar2 + 1) {
        uVar4 = uVar2;
        if (uVar2 < 2) {
          uVar4 = 1;
        }
        uVar3 = uVar2 + uVar4;
        if ((uint)DAT_00631b00 < uVar2 + uVar4) {
          uVar3 = (uint)DAT_00631b00;
        }
        FUN_0048bc30(uVar3);
      }
      puVar1 = (undefined4 *)(param_1[8] + (uint)*(ushort *)(param_1 + 9) * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
      *(short *)(param_1 + 9) = (short)param_1[9] + 1;
      param_5 = 0;
      FUN_00495670(&param_5);
      iVar5 = iVar5 + 1;
    } while (iVar5 < *param_1);
  }
  return param_1;
}


