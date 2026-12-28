
/* ==== FUN_0044c7a0 @ 0044c7a0 ==== 
 * signature: undefined FUN_0044c7a0(void)
 * body: 0044c7a0-0044c8e5
 */

undefined4 __thiscall FUN_0044c7a0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int unaff_ESI;
  
  if ((param_1 != 0) && (param_2[0x1c] != 0)) {
    return 0;
  }
  param_2[0x1c] = param_1;
  if ((char)param_3 != '\0') {
    FUN_004551f0();
    piVar4 = *(int **)(param_1 + 0x30);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      for (puVar3 = (undefined4 *)(**(code **)(*piVar4 + 4))(); puVar3 != (undefined4 *)0x0;
          puVar3 = (undefined4 *)puVar3[1]) {
        if (puVar3 == &DAT_0065897c) goto LAB_0044c804;
      }
      piVar4 = (int *)0x0;
    }
LAB_0044c804:
    param_3 = (undefined4 *)0x0;
    cVar2 = FUN_00453560(piVar4,&param_3);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  puVar3 = (undefined4 *)param_2[2];
  piVar4 = (int *)(param_1 + 0x38);
  param_2[1] = param_2[1] + 1;
  param_3 = puVar3;
  iVar5 = (**(code **)(*piVar4 + 4))(puVar3);
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x44) + iVar5 * 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      iVar5 = FUN_004799e0(0xc);
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 4) = 0;
      }
      param_2[1] = param_2[1] + 1;
      (**(code **)(*piVar4 + 0xc))(iVar5,puVar3,param_2);
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(*(int *)(param_1 + 0x44) + unaff_ESI * 4);
      *(int *)(*(int *)(param_1 + 0x44) + unaff_ESI * 4) = iVar5;
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
LAB_0044c8ad:
      piVar4 = param_2 + 1;
      *piVar4 = *piVar4 + -1;
      if (*piVar4 == 0) {
        (**(code **)*param_2)(1);
      }
      return 1;
    }
    cVar2 = (**(code **)(*piVar4 + 8))(puVar3,*puVar1);
    if (cVar2 != '\0') {
      (**(code **)(*piVar4 + 0x10))(puVar1);
      param_2[1] = param_2[1] + 1;
      (**(code **)(*piVar4 + 0xc))(puVar1,iVar5,param_2);
      goto LAB_0044c8ad;
    }
    puVar1 = (undefined4 *)puVar1[2];
    puVar3 = param_2;
  } while( true );
}


