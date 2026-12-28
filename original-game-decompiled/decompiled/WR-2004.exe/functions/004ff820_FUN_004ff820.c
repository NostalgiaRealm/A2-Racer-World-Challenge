
/* ==== FUN_004ff820 @ 004ff820 ==== 
 * signature: undefined FUN_004ff820(void)
 * body: 004ff820-004ff880
 */

void FUN_004ff820(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0;
  FUN_004ffa90(&uStack_14);
  uStack_18 = 0x4ff840;
  FUN_0048b790();
  uStack_18 = 0x4ff847;
  uVar1 = FUN_00495ba0();
  iVar2 = 1;
  if (1 < *(ushort *)(param_2 + 0xc)) {
    do {
      uStack_14 = uVar1;
      FUN_004ffa90(&uStack_18,iVar2);
      FUN_0048b790();
      FUN_00495cd0();
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_2 + 0xc));
  }
  return;
}


