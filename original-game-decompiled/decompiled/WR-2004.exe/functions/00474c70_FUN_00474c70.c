
/* ==== FUN_00474c70 @ 00474c70 ==== 
 * signature: undefined FUN_00474c70(void)
 * body: 00474c70-00474d42
 */

void __fastcall FUN_00474c70(int param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  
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
        piVar1[0xc] = piVar1[0x10];
        piVar1[0xd] = (int)fVar2;
        piVar1[0xe] = unaff_ESI;
        piVar1[0xf] = unaff_EBP;
        piVar1[0x10] = unaff_EBX;
      }
      *(undefined1 *)((int)piVar1 + 0x11) = 1;
    }
  }
  return;
}


