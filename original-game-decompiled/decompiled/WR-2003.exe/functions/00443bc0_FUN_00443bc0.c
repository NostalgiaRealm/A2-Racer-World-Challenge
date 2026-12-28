
/* ==== FUN_00443bc0 @ 00443bc0 ==== 
 * signature: undefined FUN_00443bc0(void)
 * body: 00443bc0-00443c74
 */

void FUN_00443bc0(undefined4 param_1,uint param_2,undefined4 param_3,int param_4)

{
  float local_18;
  float local_14;
  undefined1 local_10 [16];
  
  FUN_00420890(param_1,param_3,param_4,local_10);
  FUN_00420ac0(*(undefined4 *)(param_4 + 4),param_2,local_10,&local_18);
  if (local_18 < 0.0) {
    FUN_00443290(param_1,param_2,param_3,param_4);
    return;
  }
  if (local_14 < 0.0) {
    FUN_00443290(param_1,*(int *)(&DAT_0063b9ec + (param_2 & 0xc)) + param_2,param_3,param_4);
    return;
  }
  FUN_00443c80(param_1,param_2,param_3,param_4);
  return;
}


