
/* ==== FUN_00542fc0 @ 00542fc0 ==== 
 * signature: undefined FUN_00542fc0(void)
 * body: 00542fc0-00543003
 */

float10 __thiscall FUN_00542fc0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_004d39c0(*(undefined2 *)
                        (*(int *)(*(int *)(*(int *)(param_2 + 0xc) + 0x60) + 0x14) + 0xc));
  uVar1 = FUN_004d39c0(uVar1);
  iVar2 = FUN_0053f150(uVar1);
  if (iVar2 < 0) {
    return (float10)*(float *)(param_1 + 0x44);
  }
  return (float10)*(float *)(param_1 + 0x40);
}


