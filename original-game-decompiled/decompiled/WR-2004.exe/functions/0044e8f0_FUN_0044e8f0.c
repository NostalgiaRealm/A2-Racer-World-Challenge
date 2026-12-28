
/* ==== FUN_0044e8f0 @ 0044e8f0 ==== 
 * signature: undefined FUN_0044e8f0(void)
 * body: 0044e8f0-0044e92f
 */

void FUN_0044e8f0(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined1 local_10 [16];
  
  puVar1 = (undefined4 *)FUN_005acee0(local_10,param_1,param_2 + 8,param_3 + 8);
  *param_4 = *puVar1;
  param_4[1] = puVar1[1];
  param_4[2] = puVar1[2];
  param_4[3] = puVar1[3];
  return;
}


