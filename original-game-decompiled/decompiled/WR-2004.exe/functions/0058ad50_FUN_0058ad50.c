
/* ==== FUN_0058ad50 @ 0058ad50 ==== 
 * signature: undefined FUN_0058ad50(void)
 * body: 0058ad50-0058adb8
 */

void __thiscall FUN_0058ad50(undefined4 *param_1,char param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  
  param_1[5] = 8;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  if (param_2 == '\0') {
    *param_1 = 2;
    iVar3 = 2;
  }
  else {
    *param_1 = 3;
    iVar3 = 3;
  }
  uVar1 = DAT_00643764;
  uVar4 = iVar3 << ((byte)DAT_00658cdc & 0x1f) & DAT_00643760;
  bVar2 = (byte)DAT_00643768;
  param_1[7] = 0;
  param_1[6] = uVar4 | 1 << (bVar2 & 0x1f) & uVar1;
  return;
}


