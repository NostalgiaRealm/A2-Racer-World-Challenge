
/* ==== FUN_004749e0 @ 004749e0 ==== 
 * signature: undefined FUN_004749e0(void)
 * body: 004749e0-00474a84
 */

void __thiscall FUN_004749e0(int *param_1,uint param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  uint local_8;
  int *local_4;
  
  piVar4 = (int *)FUN_00479990(param_2 * 4,&local_8);
  if ((piVar4 != (int *)0x0) && (local_8 != param_2 * 4)) {
    param_2 = local_8 >> 2;
  }
  piVar5 = (int *)*param_1;
  piVar2 = piVar5 + *(ushort *)(param_1 + 1);
  local_4 = piVar4;
  do {
    if (piVar5 == piVar2) {
      FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
      *param_1 = (int)local_4;
      *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
      return;
    }
    if (piVar4 == (int *)0x0) {
LAB_00474a3f:
      if (*piVar5 != 0) {
        piVar1 = (int *)(*piVar5 + 4);
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          FUN_00401e00();
        }
      }
    }
    else {
      iVar3 = *piVar5;
      *piVar4 = iVar3;
      if (iVar3 != 0) {
        *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        goto LAB_00474a3f;
      }
    }
    piVar5 = piVar5 + 1;
    piVar4 = piVar4 + 1;
  } while( true );
}


