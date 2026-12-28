
/* ==== FUN_005aacd0 @ 005aacd0 ==== 
 * signature: undefined FUN_005aacd0(void)
 * body: 005aacd0-005aae08
 */

void __thiscall
FUN_005aacd0(int param_1,ushort param_2,undefined2 *param_3,undefined2 *param_4,undefined2 *param_5)

{
  int iVar1;
  ushort uVar2;
  
  if ((DAT_006437d8 == *(short *)(param_1 + 0x2c)) && (DAT_006437da + 1 == (uint)param_2)) {
    DAT_00658a50 = DAT_00658a50 + 1;
  }
  else {
    DAT_00658b58 = 0;
    DAT_00658454 = *(int *)(param_1 + 0x40);
    DAT_00658a50 = param_2;
    DAT_006437d8 = *(short *)(param_1 + 0x2c);
  }
  iVar1 = (uint)DAT_00658b58 * 2;
  uVar2 = *(short *)(*(int *)(param_1 + 0x3c) + iVar1) - 2;
  if (uVar2 <= DAT_00658a50) {
    do {
      DAT_00658a50 = DAT_00658a50 - uVar2;
      DAT_00658454 = DAT_00658454 + (uint)*(ushort *)(*(int *)(param_1 + 0x3c) + iVar1) * 2;
      DAT_00658b58 = DAT_00658b58 + 1;
      iVar1 = (uint)DAT_00658b58 * 2;
      uVar2 = *(short *)(*(int *)(param_1 + 0x3c) + iVar1) - 2;
    } while (uVar2 <= DAT_00658a50);
  }
  if ((DAT_00658a50 & 1) == 0) {
    *param_3 = *(undefined2 *)(DAT_00658454 + (uint)DAT_00658a50 * 2);
    *param_4 = *(undefined2 *)(DAT_00658454 + 2 + (uint)DAT_00658a50 * 2);
  }
  else {
    *param_3 = *(undefined2 *)(DAT_00658454 + 2 + (uint)DAT_00658a50 * 2);
    *param_4 = *(undefined2 *)(DAT_00658454 + (uint)DAT_00658a50 * 2);
  }
  *param_5 = *(undefined2 *)(DAT_00658454 + 4 + (uint)DAT_00658a50 * 2);
  DAT_006437da = param_2;
  return;
}


