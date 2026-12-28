
/* ==== FUN_004e5600 @ 004e5600 ==== 
 * signature: undefined FUN_004e5600(void)
 * body: 004e5600-004e564d
 */

char FUN_004e5600(int param_1,int *param_2)

{
  int iVar1;
  
  FUN_00489d70(&param_1,param_1,s_Effect_00638620,s_EffectName_006386c0,&DAT_00654ebc);
  iVar1 = __strcmpi((char *)(param_1 + 6),(char *)(*param_2 + 6));
  FUN_00475e70();
  return '\x01' - (iVar1 != 0);
}


