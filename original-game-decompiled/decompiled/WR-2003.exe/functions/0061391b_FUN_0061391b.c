
/* ==== FUN_0061391b @ 0061391b ==== 
 * signature: undefined FUN_0061391b(void)
 * body: 0061391b-0061391f
 */

undefined4 * __fastcall FUN_0061391b(undefined4 *param_1,int param_2,byte param_3)

{
  byte *pbVar1;
  byte bVar2;
  char in_AL;
  
  pbVar1 = (byte *)(param_2 + -1);
  bVar2 = *pbVar1;
  *pbVar1 = *pbVar1 + (byte)param_2;
  *(char *)(param_1 + 0x40031) = *(char *)(param_1 + 0x40031) + in_AL + CARRY1(bVar2,(byte)param_2);
  *param_1 = &PTR_FUN_00620a4c;
  if ((param_3 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


