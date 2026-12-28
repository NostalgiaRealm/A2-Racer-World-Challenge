
/* ==== FUN_004b83b0 @ 004b83b0 ==== 
 * signature: undefined FUN_004b83b0(void)
 * body: 004b83b0-004b8466
 */

void __fastcall FUN_004b83b0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = (int *)param_1[7];
  if (piVar2 != (int *)0x0) {
    FUN_004bfcd0(piVar2[6],piVar2[6] + (uint)*(ushort *)(piVar2 + 7) * 8);
    FUN_00479a20(piVar2[6],(uint)*(ushort *)((int)piVar2 + 0x1e) << 3);
    piVar1 = piVar2 + 1;
    *(undefined2 *)(piVar2 + 7) = 0;
    *(undefined2 *)((int)piVar2 + 0x1e) = 0;
    piVar2[6] = 0;
    iVar5 = *piVar1;
    iVar4 = FUN_004f72e0();
    FUN_004bf3a0(iVar5,iVar5 + iVar4 * 4);
    iVar5 = FUN_00475190();
    FUN_00479a20(*piVar1,iVar5 << 2);
    *(undefined2 *)(piVar2 + 2) = 0;
    *(undefined2 *)((int)piVar2 + 10) = 0;
    *piVar1 = 0;
    puVar3 = (undefined4 *)*piVar2;
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar3)(1);
      }
    }
    thunk_FUN_00479b20(piVar2);
  }
  param_1[7] = 0;
  puVar3 = (undefined4 *)*param_1;
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  return;
}


