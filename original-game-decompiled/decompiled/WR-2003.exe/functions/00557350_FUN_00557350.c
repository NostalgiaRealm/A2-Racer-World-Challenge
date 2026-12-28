
/* ==== FUN_00557350 @ 00557350 ==== 
 * signature: undefined FUN_00557350(void)
 * body: 00557350-005573a9
 */

void __thiscall FUN_00557350(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  if ((*(int *)(param_1 + 0x34) != 0) && (*(int *)(*(int *)(param_1 + 0x34) + 8) != 0)) {
    *(undefined4 *)(param_1 + 0xdc) = param_2;
    uVar1 = FUN_004774b0(&param_2,&DAT_0064ea64,param_2);
    FUN_00473070(uVar1);
    FUN_004780a0();
    FUN_00612740();
  }
  return;
}


