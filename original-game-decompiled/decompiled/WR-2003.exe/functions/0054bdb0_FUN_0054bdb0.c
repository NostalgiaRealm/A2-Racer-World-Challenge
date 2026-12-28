
/* ==== FUN_0054bdb0 @ 0054bdb0 ==== 
 * signature: undefined FUN_0054bdb0(void)
 * body: 0054bdb0-0054be98
 */

void __thiscall FUN_0054bdb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x94) + 0x11c);
  FUN_0054c000(iVar1,param_2,param_3);
  FUN_0054bea0(iVar1);
  *(undefined1 *)(*(int *)(param_1 + 0x29c) + 0x44) = 1;
  *(ushort *)(iVar1 + 0x14) = *(ushort *)(iVar1 + 0x14) & 0xfffe;
  FUN_004a5420(1);
  FUN_004a0d20();
  FUN_004a07e0(iVar1,1);
  if (*(int *)(param_1 + 0x26c) != 0) {
    FUN_004b1940(1);
  }
  *(undefined1 *)(param_1 + 0x268) = 1;
  *(undefined4 *)(param_1 + 0x278) = 0;
  *(int *)(param_1 + 0x274) = *(int *)(param_1 + 0x274) + 1;
  *(undefined4 *)(param_1 + 0x284) = 0;
  *(undefined4 *)(param_1 + 0x280) = 0;
  *(undefined1 *)(param_1 + 0x27c) = 0;
  *(undefined4 *)(param_1 + 0x23c) = 0;
  *(undefined4 *)(param_1 + 0x240) = DAT_00666fb8;
  *(undefined4 *)(param_1 + 0x244) = DAT_00666fbc;
  uVar2 = DAT_00666fc0;
  *(undefined4 *)(param_1 + 0x24c) = 0xbf800000;
  *(undefined1 *)(param_1 + 0x288) = 0;
  *(undefined4 *)(param_1 + 0x248) = uVar2;
  *(undefined4 *)(param_1 + 0x290) = 0;
  *(undefined4 *)(param_1 + 0x294) = 0;
  FUN_004a0b50(1);
  return;
}


