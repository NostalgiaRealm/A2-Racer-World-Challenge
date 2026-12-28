
/* ==== FUN_004973f0 @ 004973f0 ==== 
 * signature: undefined FUN_004973f0(void)
 * body: 004973f0-00497463
 */

void __thiscall FUN_004973f0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined1 *)(param_1 + 0x10) = 1;
  *(undefined1 *)(param_1 + 0x11) = 1;
  *(undefined4 *)(param_1 + 0x14) = *param_2;
  *(undefined4 *)(param_1 + 0x18) = param_2[1];
  *(undefined4 *)(param_1 + 0x1c) = param_2[2];
  puVar2 = (undefined4 *)(param_1 + 0x20);
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_3;
    param_3 = param_3 + 1;
    puVar2 = puVar2 + 1;
  }
  *(undefined4 *)(param_1 + 0x44) = DAT_00666fb8;
  *(undefined4 *)(param_1 + 0x48) = DAT_00666fbc;
  *(undefined4 *)(param_1 + 0x4c) = DAT_00666fc0;
  *(undefined4 *)(param_1 + 0x50) = DAT_00666fa8;
  *(undefined4 *)(param_1 + 0x54) = DAT_00666fac;
  *(undefined4 *)(param_1 + 0x58) = DAT_00666fb0;
  *(undefined1 *)(param_1 + 0x5c) = 0;
  return;
}


