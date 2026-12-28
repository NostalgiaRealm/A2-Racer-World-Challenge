
/* ==== FUN_004e9c50 @ 004e9c50 ==== 
 * signature: undefined FUN_004e9c50(void)
 * body: 004e9c50-004e9c9a
 */

bool FUN_004e9c50(int param_1,int *param_2)

{
  int iVar1;
  
  FUN_0048bfe0(&param_1,param_1,s_Effect_00646a64,s_EffectName_00646b08,&DAT_006633a4);
  iVar1 = __strcmpi((char *)(param_1 + 6),(char *)(*param_2 + 6));
  FUN_004780a0();
  return iVar1 == 0;
}


