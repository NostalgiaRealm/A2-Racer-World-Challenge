
/* ==== FUN_005bad60 @ 005bad60 ==== 
 * signature: undefined FUN_005bad60(void)
 * body: 005bad60-005badb6
 */

void __fastcall FUN_005bad60(undefined4 *param_1)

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
  uVar1 = DAT_00643764;
  uVar3 = 2 << ((byte)DAT_00658cdc & 0x1f) & DAT_00643760;
  bVar2 = (byte)DAT_00643768;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[6] = uVar3 | 1 << (bVar2 & 0x1f) & uVar1;
  return;
}


