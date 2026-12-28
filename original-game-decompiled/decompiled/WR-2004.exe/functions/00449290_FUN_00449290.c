
/* ==== FUN_00449290 @ 00449290 ==== 
 * signature: undefined FUN_00449290(void)
 * body: 00449290-004492d7
 */

void FUN_00449290(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined1 local_10 [16];
  
  puVar1 = (undefined4 *)
           FUN_0058c740(local_10,param_1,param_2 + 8,param_2 + 0x18,param_3 + 0x18,param_3 + 8);
  *param_4 = *puVar1;
  param_4[1] = puVar1[1];
  param_4[2] = puVar1[2];
  param_4[3] = puVar1[3];
  return;
}


