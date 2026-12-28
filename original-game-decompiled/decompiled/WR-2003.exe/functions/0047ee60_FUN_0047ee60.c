
/* ==== FUN_0047ee60 @ 0047ee60 ==== 
 * signature: undefined FUN_0047ee60(void)
 * body: 0047ee60-0047eea4
 */

undefined4 * __thiscall FUN_0047ee60(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_0061796c;
  if ((*(char *)(param_1 + 3) != '\0') && (iVar1 = param_1[2], iVar1 != 0)) {
    FUN_0047d8d0();
    FUN_00423dd0(iVar1);
  }
  *param_1 = &PTR_FUN_00617974;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


