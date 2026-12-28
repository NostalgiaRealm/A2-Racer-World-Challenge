
/* ==== FUN_0049c270 @ 0049c270 ==== 
 * signature: undefined FUN_0049c270(void)
 * body: 0049c270-0049c39a
 */

void FUN_0049c270(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined4 *puStack_8;
  
  iVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x5c) + 8) + 0x50))(s_PhysicsRoot_00633f30);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x38) != 0) {
      iVar6 = 0;
      while( true ) {
        uVar3 = 0;
        if (*(int *)(iVar2 + 0xe4) != 0) {
          uVar3 = (uint)*(ushort *)(*(int *)(iVar2 + 0xe4) + 4);
        }
        if ((int)uVar3 <= iVar6) break;
        puVar4 = (undefined4 *)FUN_00494f80(iVar6);
        iVar5 = FUN_00493f60(puVar4 + 1);
        if (iVar5 == 0) {
          puStack_8 = (undefined4 *)0x3f800000;
          FUN_00494000(puVar4 + 1,4,0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3f800000,
                       0x3f800000);
          uVar1 = *puVar4;
          *puVar4 = 0;
          FUN_0048d620(uVar1);
        }
        iVar6 = iVar6 + 1;
      }
    }
    (**(code **)(**(int **)(iVar2 + 0x18) + 0xa0))(&stack0x00000000,iVar2);
    if ((puStack_8 != (undefined4 *)0x0) &&
       (iVar2 = puStack_8[1], puStack_8[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      (**(code **)*puStack_8)(1);
    }
  }
  return;
}


