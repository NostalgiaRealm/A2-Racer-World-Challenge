
/* ==== FUN_00487f40 @ 00487f40 ==== 
 * signature: undefined FUN_00487f40(void)
 * body: 00487f40-00487fcb
 */

void __fastcall FUN_00487f40(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *local_4;
  
  piVar2 = (int *)param_1[2];
  if (piVar2 != (int *)0x0) {
    uVar3 = 0;
    local_4 = param_1;
    if (piVar2[0x3c] != 0) {
      do {
        (**(code **)(*piVar2 + 0xa4))(&local_4,uVar3);
        if (((local_4 != (undefined4 *)0x0) &&
            (iVar1 = local_4[1], local_4[1] = iVar1 + -1, iVar1 + -1 == 0)) &&
           (local_4 != (undefined4 *)0x0)) {
          (**(code **)*local_4)(1);
        }
        piVar2 = (int *)param_1[2];
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)piVar2[0x3c]);
    }
    piVar4 = *(int **)((int)param_1 + 0x11);
    piVar2 = piVar4 + *(ushort *)((int)param_1 + 0x15);
    for (; piVar4 != piVar2; piVar4 = piVar4 + 1) {
      if (*piVar4 != 0) {
        FUN_00401e50();
      }
    }
    *(undefined2 *)((int)param_1 + 0x15) = 0;
    param_1[3] = 0;
  }
  return;
}


