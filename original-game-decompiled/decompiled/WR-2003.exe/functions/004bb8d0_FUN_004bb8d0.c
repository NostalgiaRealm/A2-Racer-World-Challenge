
/* ==== FUN_004bb8d0 @ 004bb8d0 ==== 
 * signature: undefined FUN_004bb8d0(void)
 * body: 004bb8d0-004bb992
 */

void __fastcall FUN_004bb8d0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  piVar2 = (int *)param_1[7];
  if (piVar2 != (int *)0x0) {
    FUN_004c3880(piVar2[6],piVar2[6] + (uint)*(ushort *)(piVar2 + 7) * 8);
    FUN_0047bb80(piVar2[6],(uint)*(ushort *)((int)piVar2 + 0x1e) << 3);
    piVar1 = piVar2 + 1;
    *(undefined2 *)(piVar2 + 7) = 0;
    *(undefined2 *)((int)piVar2 + 0x1e) = 0;
    piVar2[6] = 0;
    iVar5 = *piVar1;
    iVar4 = FUN_004c25f0();
    FUN_004b7210(iVar5,iVar5 + iVar4 * 4);
    iVar5 = FUN_00477030();
    FUN_0047bb80(*piVar1,iVar5 << 2);
    *(undefined2 *)(piVar2 + 2) = 0;
    *(undefined2 *)((int)piVar2 + 10) = 0;
    *piVar1 = 0;
    puVar3 = (undefined4 *)*piVar2;
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
        (**(code **)*puVar3)(1);
      }
    }
    FUN_00423dd0(piVar2);
  }
  param_1[7] = 0;
  puVar3 = (undefined4 *)*param_1;
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if ((*piVar2 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  return;
}


