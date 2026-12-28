
/* ==== FUN_0045aff0 @ 0045aff0 ==== 
 * signature: undefined FUN_0045aff0(void)
 * body: 0045aff0-0045b0be
 */

void __thiscall FUN_0045aff0(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  int unaff_ESI;
  
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(param_2);
  puVar2 = *(undefined4 **)(param_1[3] + (int)puVar4 * 4);
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      iVar5 = FUN_0047bb40(0xc);
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 4) = 0;
      }
      if (param_2 != (undefined4 *)0x0) {
        param_2[1] = param_2[1] + 1;
      }
      (**(code **)(*param_1 + 0xc))(iVar5,param_2,param_2);
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(param_1[3] + unaff_ESI * 4);
      *(int *)(param_1[3] + unaff_ESI * 4) = iVar5;
      param_1[1] = param_1[1] + 1;
      if (param_2 != (undefined4 *)0x0) {
        piVar1 = param_2 + 1;
        *piVar1 = *piVar1 + -1;
        if (*piVar1 == 0) {
          (**(code **)*param_2)(1);
        }
      }
      return;
    }
    cVar3 = (**(code **)(*param_1 + 8))(param_2,*puVar2);
    if (cVar3 != '\0') break;
    puVar2 = (undefined4 *)puVar2[2];
  }
  (**(code **)(*param_1 + 0x10))(puVar2);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  (**(code **)(*param_1 + 0xc))(puVar2,param_2,puVar4);
  if (puVar4 == (undefined4 *)0x0) {
    return;
  }
  piVar1 = puVar4 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 != 0) {
    return;
  }
  (**(code **)*puVar4)(1);
  return;
}


