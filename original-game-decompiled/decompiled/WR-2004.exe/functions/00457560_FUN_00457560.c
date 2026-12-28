
/* ==== FUN_00457560 @ 00457560 ==== 
 * signature: undefined FUN_00457560(void)
 * body: 00457560-004575a7
 */

void FUN_00457560(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined1 local_10 [16];
  
  puVar1 = (undefined4 *)
           FUN_0058c740(local_10,param_1,param_2 + 8,param_2 + 0x24,param_3 + 0x34,param_3 + 8);
  *param_4 = *puVar1;
  param_4[1] = puVar1[1];
  param_4[2] = puVar1[2];
  param_4[3] = puVar1[3];
  return;
}


