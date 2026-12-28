
/* ==== FUN_00422a58 @ 00422a58 ==== 
 * signature: int * __register FUN_00422a58(POINT * param_1, int * param_2, char param_3, int * param_4)
 * body: 00422a58-00422aa4
 */

int * FUN_00422a58(POINT *param_1,int *param_2,char param_3,int *param_4)

{
  HWND pHVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_EDX;
  
  if (param_3 == '\0') {
    pHVar1 = FUN_00422a2c(param_1);
    *param_2 = (int)pHVar1;
    piVar2 = (int *)FUN_004229b0((HWND)*param_2,CONCAT31((int3)((uint)extraout_EDX >> 8),5),
                                 DAT_0044a754,&param_1->x,0);
  }
  else {
    piVar2 = FUN_00422804(&param_1->x,param_4);
    if (piVar2 != (int *)0x0) {
      iVar3 = FUN_0042aafc(piVar2);
      *param_2 = iVar3;
    }
  }
  return piVar2;
}


