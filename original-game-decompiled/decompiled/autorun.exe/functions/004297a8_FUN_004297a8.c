
/* ==== FUN_004297a8 @ 004297a8 ==== 
 * signature: undefined1 __register FUN_004297a8(int * param_1, int param_2)
 * body: 004297a8-0042980d
 */

undefined1 FUN_004297a8(int *param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  int *piVar3;
  undefined3 extraout_var;
  
  piVar3 = FUN_0043a164(param_1);
  if ((((piVar3 != (int *)0x0) && (param_1 != piVar3)) && (*(char *)((int)piVar3 + 0x215) != '\0'))
     && (cVar1 = FUN_004297a8(piVar3,param_2), cVar1 != '\0')) {
    return 1;
  }
  bVar2 = FUN_0043a06c(*(uint *)(param_2 + 8));
  if (((*(byte *)((int)param_1 + 0x41) & 0x10) == 0) &&
     (FUN_00402f3c(param_1,param_2 + 4,CONCAT31(extraout_var,bVar2)), *(short *)(param_2 + 4) == 0))
  {
    return 1;
  }
  return 0;
}


