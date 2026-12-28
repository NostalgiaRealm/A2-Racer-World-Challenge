
/* ==== FUN_004294c2 @ 004294c2 ==== 
 * signature: undefined __register FUN_004294c2(int param_1, int * param_2)
 * body: 004294c2-0042952c
 */

void FUN_004294c2(int param_1,int *param_2)

{
  undefined1 uVar1;
  int *piVar2;
  
  if (((*(int *)(param_1 + 0x148) == 0) && (*(char *)(param_1 + 0x144) != '\0')) &&
     (*(char *)(param_1 + 0x17c) != '\0')) {
    piVar2 = (int *)(**(code **)(PTR_PTR_0044961c + 0x24))(PTR_PTR_0044961c,1,param_1);
    if (piVar2 != (int *)0x0) {
      piVar2 = piVar2 + 0x1d;
    }
    FUN_00405338(param_2,piVar2);
  }
  else {
    FUN_00405338(param_2,*(int **)(param_1 + 0x148));
  }
  if ((*(char *)(param_1 + 0x1e8) == '\0') && (*param_2 == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)(param_1 + 0x1e8) = uVar1;
  return;
}


