
/* ==== FUN_005c63e0 @ 005c63e0 ==== 
 * signature: undefined FUN_005c63e0(void)
 * body: 005c63e0-005c6436
 */

void __fastcall FUN_005c63e0(undefined4 *param_1)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  
  param_1[5] = 8;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  *param_1 = 2;
  uVar1 = DAT_00651d78;
  uVar3 = 2 << ((byte)DAT_0066738c & 0x1f) & DAT_00651d74;
  bVar2 = (byte)DAT_00651d7c;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[6] = uVar3 | 1 << (bVar2 & 0x1f) & uVar1;
  return;
}


