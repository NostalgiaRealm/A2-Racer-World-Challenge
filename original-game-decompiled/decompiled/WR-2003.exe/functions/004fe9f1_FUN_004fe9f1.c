
/* ==== FUN_004fe9f1 @ 004fe9f1 ==== 
 * signature: undefined FUN_004fe9f1(void)
 * body: 004fe9f1-004fe9ff
 */

void FUN_004fe9f1(void)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_EBX;
  int *unaff_EBP;
  int unaff_ESI;
  int iVar4;
  int *in_stack_00000010;
  int in_stack_00000014;
  undefined4 in_stack_0000001c;
  
  iVar3 = *unaff_EBP;
  iVar4 = unaff_ESI + 1;
  if (iVar3 <= iVar4) {
    FUN_004fe686();
    return;
  }
  do {
    *(int *)(*(int *)(iVar3 + unaff_EBX * 4) + 0xc) = iVar4;
    do {
      while( true ) {
        (**(code **)(**(int **)(*(int *)(unaff_ESI + 0x15) + unaff_EBX * 4) + 0xc))
                  (in_stack_0000001c);
        unaff_EBX = unaff_EBX + 1;
        if (in_stack_00000014 <= unaff_EBX) {
          return;
        }
        FUN_004fe340(&stack0x00000010,1,4,in_stack_0000001c);
        if (in_stack_00000010 == unaff_EBP) {
          piVar1 = (int *)FUN_00423d90(0x20);
          if (piVar1 == unaff_EBP) {
            piVar1 = (int *)0x0;
          }
          else {
            FUN_004fe3a0(*(undefined4 *)(unaff_ESI + 0x11));
            piVar1[5] = (int)unaff_EBP;
            piVar1[6] = (int)unaff_EBP;
            piVar1[7] = (int)unaff_EBP;
            *piVar1 = (int)&PTR_FUN_0061a6d4;
          }
          *(int **)(*(int *)(unaff_ESI + 0x15) + unaff_EBX * 4) = piVar1;
          goto LAB_004fe9c1;
        }
        if ((int)in_stack_00000010 - (int)unaff_EBP != 1) break;
        piVar1 = (int *)FUN_00423d90(0x24);
        if (piVar1 == unaff_EBP) {
          *(undefined4 *)(*(int *)(unaff_ESI + 0x15) + unaff_EBX * 4) = 0;
          *(int *)(*(int *)(*(int *)(unaff_ESI + 0x15) + unaff_EBX * 4) + 0xc) = iVar4;
        }
        else {
          uVar2 = FUN_004feb10(*(undefined4 *)(unaff_ESI + 0x11));
          *(undefined4 *)(*(int *)(unaff_ESI + 0x15) + unaff_EBX * 4) = uVar2;
          *(int *)(*(int *)(*(int *)(unaff_ESI + 0x15) + unaff_EBX * 4) + 0xc) = iVar4;
        }
      }
    } while ((int)in_stack_00000010 - (int)unaff_EBP != 2);
    piVar1 = (int *)FUN_00423d90(0x2c);
    if (piVar1 == unaff_EBP) {
      *(undefined4 *)(*(int *)(unaff_ESI + 0x15) + unaff_EBX * 4) = 0;
    }
    else {
      uVar2 = FUN_004fef90(*(undefined4 *)(unaff_ESI + 0x11));
      *(undefined4 *)(*(int *)(unaff_ESI + 0x15) + unaff_EBX * 4) = uVar2;
    }
LAB_004fe9c1:
    iVar3 = *(int *)(unaff_ESI + 0x15);
  } while( true );
}


