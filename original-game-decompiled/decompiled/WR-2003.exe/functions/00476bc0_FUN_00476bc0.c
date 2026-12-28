
/* ==== FUN_00476bc0 @ 00476bc0 ==== 
 * signature: undefined FUN_00476bc0(void)
 * body: 00476bc0-00476c8e
 */

void __fastcall FUN_00476bc0(int param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int unaff_EBX;
  int unaff_EBP;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    fVar2 = *(float *)(param_1 + 0x14);
    fVar3 = *(float *)(param_1 + 0x18);
    fVar4 = *(float *)(param_1 + 0x1c);
    fVar5 = *(float *)(param_1 + 0x20);
    if ((((fVar2 != (float)piVar1[0xd]) || (fVar3 != (float)piVar1[0xe])) ||
        (fVar4 != (float)piVar1[0xf])) || (fVar5 != (float)piVar1[0x10])) {
      (**(code **)(*piVar1 + 0x10))();
      cVar6 = (**(code **)(*piVar1 + 0x14))(fVar2,fVar3,fVar4,fVar5);
      if (cVar6 != '\0') {
        piVar1[9] = piVar1[0xd];
        piVar1[10] = piVar1[0xe];
        piVar1[0xb] = piVar1[0xf];
        piVar1[0xd] = (int)fVar2;
        piVar1[0xc] = piVar1[0x10];
        piVar1[0xe] = (int)fVar3;
        piVar1[0xf] = unaff_EBP;
        piVar1[0x10] = unaff_EBX;
      }
      *(undefined1 *)((int)piVar1 + 0x11) = 1;
    }
  }
  return;
}


