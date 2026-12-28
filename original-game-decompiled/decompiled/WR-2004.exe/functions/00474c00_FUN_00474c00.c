
/* ==== FUN_00474c00 @ 00474c00 ==== 
 * signature: undefined FUN_00474c00(void)
 * body: 00474c00-00474c67
 */

void __fastcall FUN_00474c00(int param_1)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 != (int *)0x0) {
    fVar2 = *(float *)(param_1 + 0x14);
    fVar3 = *(float *)(param_1 + 0x18);
    if ((fVar2 != (float)piVar1[0xb]) || (fVar3 != (float)piVar1[0xc])) {
      (**(code **)(*piVar1 + 0x10))();
      cVar4 = (**(code **)(*piVar1 + 0x14))(fVar2,fVar3);
      if (cVar4 != '\0') {
        piVar1[9] = piVar1[0xb];
        piVar1[10] = piVar1[0xc];
        piVar1[0xb] = (int)fVar2;
        piVar1[0xc] = (int)fVar3;
      }
      *(undefined1 *)((int)piVar1 + 0x11) = 1;
    }
  }
  return;
}


