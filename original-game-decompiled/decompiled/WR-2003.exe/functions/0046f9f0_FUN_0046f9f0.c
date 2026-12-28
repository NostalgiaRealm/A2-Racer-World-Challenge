
/* ==== FUN_0046f9f0 @ 0046f9f0 ==== 
 * signature: undefined FUN_0046f9f0(void)
 * body: 0046f9f0-0046fa6f
 */

void __fastcall FUN_0046f9f0(int *param_1)

{
  int iVar1;
  int iVar2;
  float local_8;
  float local_4;
  
  iVar1 = FUN_0047b500();
  if (0 < iVar1) {
    iVar2 = FUN_0047b4d0(0);
    local_8 = (float)iVar2 * 0.01;
  }
  if (1 < iVar1) {
    iVar1 = FUN_0047b4d0(1);
    local_4 = (float)iVar1 * 0.01;
  }
  (**(code **)(*param_1 + 0x14))(local_8,local_4);
  param_1[9] = (int)local_8;
  param_1[0xb] = (int)local_8;
  param_1[0xd] = (int)local_8;
  param_1[10] = (int)local_4;
  param_1[0xc] = (int)local_4;
  param_1[0xe] = (int)local_4;
  return;
}


