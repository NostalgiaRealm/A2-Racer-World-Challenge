
/* ==== FUN_0048ecf0 @ 0048ecf0 ==== 
 * signature: undefined FUN_0048ecf0(void)
 * body: 0048ecf0-0048ecf0
 */

int * __thiscall
FUN_0048ecf0(int *param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6,
            undefined4 param_7,int param_8)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 unaff_EBX;
  int iVar6;
  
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
  iVar6 = *(int *)(param_2 + 0x164);
  param_1[0xd] = *(int *)(param_2 + 0x168);
  param_1[0x10] = iVar6;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  FUN_00605040();
  func_0x0048f280(param_3,param_4);
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x2a] = param_3;
  param_2 = param_4;
  param_1[0x29] = 0;
  param_1[0x2b] = param_5;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  FUN_004dcef0();
  if (0 < param_3) {
    do {
      FUN_004b6b50(param_2);
      param_2 = param_2 + 4;
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  uVar2 = param_6;
  FUN_0048ead0(param_6);
  FUN_0048e6f9(unaff_EBX,uVar2);
  iVar6 = 0;
  if (0 < *param_1) {
    do {
      uVar3 = (uint)*(ushort *)(param_1 + 9);
      if ((uint)*(ushort *)((int)param_1 + 0x26) < uVar3 + 1) {
        uVar4 = uVar3;
        if (*(ushort *)(param_1 + 9) < 2) {
          uVar4 = 1;
        }
        uVar5 = uVar4 + uVar3;
        if ((uint)DAT_0063fdc4 < uVar4 + uVar3) {
          uVar5 = (uint)DAT_0063fdc4;
        }
        FUN_0048de20(uVar5);
      }
      puVar1 = (undefined4 *)(param_1[8] + (uint)*(ushort *)(param_1 + 9) * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
      *(short *)(param_1 + 9) = (short)param_1[9] + 1;
      param_3 = 0;
      FUN_004b6b50(&param_3);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *param_1);
  }
  return param_1;
}


