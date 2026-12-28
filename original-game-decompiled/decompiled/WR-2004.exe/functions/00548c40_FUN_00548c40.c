
/* ==== FUN_00548c40 @ 00548c40 ==== 
 * signature: undefined FUN_00548c40(void)
 * body: 00548c40-00548c8a
 */

void __thiscall FUN_00548c40(int param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = __strcmpi((char *)(*param_2 + 6),s_Drive_0063663c);
  if (iVar1 == 0) {
    FUN_00541ae0(param_3,*(undefined4 *)(param_1 + 0x138),param_1);
    return;
  }
  FUN_004c0f70(param_2,param_3);
  return;
}


