
/* ==== FUN_004a0e90 @ 004a0e90 ==== 
 * signature: undefined FUN_004a0e90(void)
 * body: 004a0e90-004a0f0b
 */

char FUN_004a0e90(char param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = __strcmpi((char *)(*param_2 + 6),s_Collide_006422f8);
  if (iVar1 == 0) {
    return param_1;
  }
  iVar1 = __strcmpi((char *)(*param_2 + 6),&DAT_006422f4);
  if (iVar1 == 0) {
    return param_1 == '\0';
  }
  iVar1 = __strcmpi((char *)(*param_2 + 6),(char *)&PTR_DAT_006422f0);
  if (iVar1 == 0) {
    return param_1;
  }
  iVar1 = __strcmpi((char *)(*param_2 + 6),s_toggle_006422e8);
  return '\x01' - (iVar1 != 0);
}


