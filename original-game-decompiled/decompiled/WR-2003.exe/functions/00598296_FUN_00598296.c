
/* ==== FUN_00598296 @ 00598296 ==== 
 * signature: undefined FUN_00598296(void)
 * body: 00598296-0059829f
 */

void __thiscall FUN_00598296(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  undefined4 in_stack_00000010;
  int *in_stack_00000014;
  int in_stack_00000018;
  undefined4 in_stack_0000001c;
  int *in_stack_00000024;
  
  if (unaff_EDI <= param_1) {
    FUN_00598075();
    return;
  }
  do {
    (**(code **)(*param_1 + 0xc))(&stack0x0000001c,4);
    in_stack_00000024 = (int *)((int)unaff_EDI + 1);
    if (in_stack_00000014 <= in_stack_00000024) {
      return;
    }
    iVar1 = *(int *)(*(int *)(unaff_ESI + 0x10) + (int)in_stack_00000024 * 4);
    if (iVar1 == 0) {
      uVar5 = 0xffffffff;
    }
    else {
      iVar4 = (**(code **)(*(int *)(unaff_EBP + 0x88) + 4))(iVar1);
      for (puVar2 = *(undefined4 **)(*(int *)(unaff_EBP + 0x94) + iVar4 * 4);
          uVar5 = in_stack_00000010, unaff_ESI = in_stack_00000018, puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)puVar2[2]) {
        cVar3 = (**(code **)(*(int *)(unaff_EBP + 0x88) + 8))(iVar1,*puVar2);
        if (cVar3 != '\0') {
          uVar5 = puVar2[1];
          in_stack_00000010 = uVar5;
          break;
        }
      }
    }
    param_1 = *(int **)(unaff_EBP + 0x4c);
    unaff_EDI = in_stack_00000024;
    in_stack_0000001c = uVar5;
  } while( true );
}


