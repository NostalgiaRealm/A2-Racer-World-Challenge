
/* ==== FUN_00557640 @ 00557640 ==== 
 * signature: undefined FUN_00557640(void)
 * body: 00557640-005576a3
 */

void __thiscall FUN_00557640(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if (((*(int *)(param_1 + 0x54) != 0) && (*(int *)(*(int *)(param_1 + 0x54) + 8) != 0)) &&
     (*(int *)(param_1 + 0xd0) != param_2)) {
    *(int *)(param_1 + 0xd0) = param_2;
    uVar1 = FUN_004774b0(&param_2,&DAT_0064ea68,param_2);
    FUN_00473070(uVar1);
    FUN_004780a0();
    FUN_00612740();
  }
  return;
}


