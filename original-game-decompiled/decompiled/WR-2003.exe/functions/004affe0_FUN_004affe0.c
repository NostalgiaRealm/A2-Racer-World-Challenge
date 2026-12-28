
/* ==== FUN_004affe0 @ 004affe0 ==== 
 * signature: undefined FUN_004affe0(void)
 * body: 004affe0-004b0052
 */

void __fastcall FUN_004affe0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  if (*(char *)((int)param_1 + 0x41) != '\0') {
    piVar3 = (int *)param_1[0xb];
    piVar2 = piVar3 + *(ushort *)(param_1 + 0xc);
    for (; piVar3 != piVar2; piVar3 = piVar3 + 1) {
      if (*piVar3 != 0) {
        piVar1 = (int *)(*piVar3 + 4);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          FUN_004f4230();
        }
      }
    }
    FUN_0047bb80(param_1[0xb],(uint)*(ushort *)((int)param_1 + 0x32) << 2);
    *(undefined2 *)(param_1 + 0xc) = 0;
    *(undefined2 *)((int)param_1 + 0x32) = 0;
    param_1[0xb] = 0;
    if ((char)param_1[0x10] != '\0') {
      (**(code **)(*param_1 + 8))();
      (**(code **)(*(int *)param_1[0x18] + 0x1c))();
    }
    *(undefined1 *)((int)param_1 + 0x41) = 0;
  }
  return;
}


