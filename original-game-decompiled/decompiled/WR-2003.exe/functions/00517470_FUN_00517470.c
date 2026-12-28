
/* ==== FUN_00517470 @ 00517470 ==== 
 * signature: undefined FUN_00517470(void)
 * body: 00517470-0051749c
 */

void __fastcall FUN_00517470(int param_1)

{
  int *piVar1;
  
  if ((*(uint *)(param_1 + 8) >> 3 & 1) != 0) {
    piVar1 = (int *)FUN_004037f0();
    (**(code **)(*piVar1 + 0x30))();
    return;
  }
  piVar1 = (int *)FUN_004037f0();
  (**(code **)(*piVar1 + 0x30))();
  return;
}


