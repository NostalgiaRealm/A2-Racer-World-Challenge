
/* ==== FUN_005042f0 @ 005042f0 ==== 
 * signature: undefined FUN_005042f0(void)
 * body: 005042f0-0050432c;0050432e-00504350
 */

void FUN_005042f0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0;
  FUN_00504560(&uStack_14);
  uStack_18 = 0x504310;
  FUN_004e1fc0();
  uStack_18 = 0x504317;
  uVar1 = FUN_00497f20();
  iVar2 = 1;
  if (1 < *(ushort *)(param_2 + 0xc)) {
    do {
      uStack_14 = uVar1;
      FUN_00504560(&uStack_18,iVar2);
      FUN_004e1fc0();
      FUN_00498050();
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_2 + 0xc));
  }
  return;
}


