
/* ==== FUN_00577860 @ 00577860 ==== 
 * signature: undefined FUN_00577860(void)
 * body: 00577860-005778b3
 */

void __fastcall FUN_00577860(undefined4 *param_1)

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
  param_1[6] = uVar3 | 1 << (bVar2 & 0x1f) & uVar1;
  return;
}


