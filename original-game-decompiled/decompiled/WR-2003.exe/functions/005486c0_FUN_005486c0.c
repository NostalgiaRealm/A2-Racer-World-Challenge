
/* ==== FUN_005486c0 @ 005486c0 ==== 
 * signature: undefined FUN_005486c0(void)
 * body: 005486c0-00548703
 */

float10 __thiscall FUN_005486c0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_004d7910(*(undefined2 *)
                        (*(int *)(*(int *)(*(int *)(param_2 + 0xc) + 0x60) + 0x14) + 0xc));
  uVar1 = FUN_004d7910(uVar1);
  iVar2 = FUN_00544810(uVar1);
  if (iVar2 < 0) {
    return (float10)*(float *)(param_1 + 0x44);
  }
  return (float10)*(float *)(param_1 + 0x40);
}


