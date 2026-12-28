
/* ==== FUN_00546610 @ 00546610 ==== 
 * signature: undefined FUN_00546610(void)
 * body: 00546610-005466f6
 */

void __thiscall FUN_00546610(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x94) + 0x11c);
  FUN_00546860(iVar1,param_2,param_3);
  FUN_00546700(iVar1);
  *(undefined1 *)(*(int *)(param_1 + 0x29c) + 0x44) = 1;
  *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) & 0xfe;
  FUN_004a2f60(1);
  FUN_0049e9f0();
  FUN_0049e4c0(iVar1,1);
  if (*(int *)(param_1 + 0x26c) != 0) {
    FUN_004aedb0(1);
  }
  *(undefined1 *)(param_1 + 0x268) = 1;
  *(undefined4 *)(param_1 + 0x278) = 0;
  *(int *)(param_1 + 0x274) = *(int *)(param_1 + 0x274) + 1;
  *(undefined4 *)(param_1 + 0x284) = 0;
  *(undefined4 *)(param_1 + 0x280) = 0;
  *(undefined1 *)(param_1 + 0x27c) = 0;
  *(undefined4 *)(param_1 + 0x23c) = 0;
  *(undefined4 *)(param_1 + 0x240) = DAT_00658938;
  *(undefined4 *)(param_1 + 0x244) = DAT_0065893c;
  uVar2 = DAT_00658940;
  *(undefined4 *)(param_1 + 0x24c) = 0xbf800000;
  *(undefined1 *)(param_1 + 0x288) = 0;
  *(undefined4 *)(param_1 + 0x248) = uVar2;
  *(undefined4 *)(param_1 + 0x290) = 0;
  *(undefined4 *)(param_1 + 0x294) = 0;
  FUN_0049e830(1);
  return;
}


