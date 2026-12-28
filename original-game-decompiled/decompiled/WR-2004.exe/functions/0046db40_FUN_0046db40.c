
/* ==== FUN_0046db40 @ 0046db40 ==== 
 * signature: undefined FUN_0046db40(void)
 * body: 0046db40-0046dbbf
 */

void __fastcall FUN_0046db40(int *param_1)

{
  int iVar1;
  int iVar2;
  float local_8;
  float local_4;
  
  iVar1 = FUN_004791a0();
  if (0 < iVar1) {
    iVar2 = FUN_00479170(0);
    local_8 = (float)iVar2 * 0.01;
  }
  if (1 < iVar1) {
    iVar1 = FUN_00479170(1);
    local_4 = (float)iVar1 * 0.01;
  }
  (**(code **)(*param_1 + 0x14))(local_8,local_4);
  param_1[10] = (int)local_4;
  param_1[0xc] = (int)local_4;
  param_1[0xe] = (int)local_4;
  param_1[9] = (int)local_8;
  param_1[0xb] = (int)local_8;
  param_1[0xd] = (int)local_8;
  return;
}


