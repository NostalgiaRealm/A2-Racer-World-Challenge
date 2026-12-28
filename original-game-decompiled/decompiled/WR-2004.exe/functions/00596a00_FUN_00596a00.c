
/* ==== FUN_00596a00 @ 00596a00 ==== 
 * signature: undefined FUN_00596a00(void)
 * body: 00596a00-00596aca
 */

void FUN_00596a00(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 unaff_EBX;
  undefined4 unaff_retaddr;
  
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  piVar3 = (int *)FUN_00596980();
  iVar4 = (**(code **)(*piVar3 + 4))(param_1);
  puVar1 = *(undefined4 **)(piVar3[3] + iVar4 * 4);
  do {
    if (puVar1 == (undefined4 *)0x0) {
      iVar5 = FUN_004799e0(0xc);
      if (iVar5 != 0) {
        *(undefined4 *)(iVar5 + 4) = 0;
      }
      if (param_2 != (undefined4 *)0x0) {
        param_2[1] = param_2[1] + 1;
      }
      (**(code **)(*piVar3 + 0xc))(iVar5,unaff_retaddr,param_2);
      *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(piVar3[3] + iVar4 * 4);
      *(int *)(piVar3[3] + iVar4 * 4) = iVar5;
      piVar3[1] = piVar3[1] + 1;
LAB_00596a92:
      if (param_2 != (undefined4 *)0x0) {
        piVar3 = param_2 + 1;
        *piVar3 = *piVar3 + -1;
        if (*piVar3 == 0) {
          (**(code **)*param_2)(1);
        }
      }
      return;
    }
    cVar2 = (**(code **)(*piVar3 + 8))(unaff_retaddr,*puVar1);
    if (cVar2 != '\0') {
      (**(code **)(*piVar3 + 0x10))(puVar1);
      if (param_2 != (undefined4 *)0x0) {
        param_2[1] = param_2[1] + 1;
      }
      (**(code **)(*piVar3 + 0xc))(puVar1,unaff_EBX,param_2);
      goto LAB_00596a92;
    }
    puVar1 = (undefined4 *)puVar1[2];
  } while( true );
}


