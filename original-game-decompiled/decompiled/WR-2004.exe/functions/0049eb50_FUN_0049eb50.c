
/* ==== FUN_0049eb50 @ 0049eb50 ==== 
 * signature: undefined FUN_0049eb50(void)
 * body: 0049eb50-0049ebcb
 */

char FUN_0049eb50(char param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = __strcmpi((char *)(*param_2 + 6),s_Collide_00633ff0);
  if (iVar1 == 0) {
    return param_1;
  }
  iVar1 = __strcmpi((char *)(*param_2 + 6),&DAT_00633fec);
  if (iVar1 == 0) {
    return param_1 == '\0';
  }
  iVar1 = __strcmpi((char *)(*param_2 + 6),(char *)&PTR_DAT_00633fe8);
  if (iVar1 == 0) {
    return param_1;
  }
  iVar1 = __strcmpi((char *)(*param_2 + 6),s_toggle_00633fe0);
  return '\x01' - (iVar1 != 0);
}


