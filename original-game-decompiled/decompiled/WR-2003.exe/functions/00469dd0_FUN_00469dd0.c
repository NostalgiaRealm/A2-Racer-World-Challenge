
/* ==== FUN_00469dd0 @ 00469dd0 ==== 
 * signature: undefined FUN_00469dd0(void)
 * body: 00469dd0-00469dfa
 */

void __fastcall FUN_00469dd0(int param_1)

{
  undefined4 uVar1;
  
  if ((*(uint *)(param_1 + 8) >> 3 & 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(param_1 + 0x6c);
  }
  FUN_00471e10(uVar1);
  FUN_00469e00();
  return;
}


