
/* ==== FUN_00474b00 @ 00474b00 ==== 
 * signature: undefined FUN_00474b00(void)
 * body: 00474b00-00474b44
 */

void __fastcall FUN_00474b00(int param_1)

{
  float fVar1;
  int *piVar2;
  char cVar3;
  int unaff_ESI;
  
  piVar2 = *(int **)(param_1 + 0x10);
  if ((piVar2 != (int *)0x0) && (fVar1 = *(float *)(param_1 + 0x14), fVar1 != (float)piVar2[10])) {
    (**(code **)(*piVar2 + 0x10))();
    cVar3 = (**(code **)(*piVar2 + 0x14))(fVar1);
    if (cVar3 != '\0') {
      piVar2[9] = piVar2[10];
      piVar2[10] = unaff_ESI;
    }
    *(undefined1 *)((int)piVar2 + 0x11) = 1;
  }
  return;
}


