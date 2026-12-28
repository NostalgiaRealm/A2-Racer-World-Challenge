
/* ==== FUN_00421580 @ 00421580 ==== 
 * signature: undefined FUN_00421580(void)
 * body: 00421580-004215e2
 */

void FUN_00421580(uint *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  FUN_0041f110((*param_1 & 0xffff) * 0x10 + iVar1 + (int)param_2,
               (*(uint *)(*(int *)(&DAT_0063b9fc + ((uint)param_1 & 0xc)) + (int)param_1) & 0xffff)
               * 0x10 + iVar1 + (int)param_2,
               (*(uint *)(*(int *)(&DAT_0063b9ec + ((uint)param_1 & 0xc)) + (int)param_1) & 0xffff)
               * 0x10 + iVar1 + (int)param_2);
  FUN_0041f1c0();
  return;
}


