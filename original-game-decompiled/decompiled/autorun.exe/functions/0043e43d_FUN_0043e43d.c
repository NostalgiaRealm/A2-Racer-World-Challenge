
/* ==== FUN_0043e43d @ 0043e43d ==== 
 * signature: undefined __register FUN_0043e43d(int * param_1, int param_2)
 * body: 0043e43d-0043e43e
 */

void FUN_0043e43d(int *param_1,int param_2)

{
  HBRUSH hbr;
  int unaff_EBX;
  RECT RStack_10;
  
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  *param_1 = *param_1 + (int)param_1;
  *(char *)(unaff_EBX + 0x56) = *(char *)(unaff_EBX + 0x56) + (char)param_2;
  if (*(char *)((int)param_1 + 0x217) == '\x01') {
    if ((*(char *)((int)param_1 + 0x217) == '\x01') && ((*(byte *)(param_1 + 8) & 0x10) == 0)) {
      hbr = (HBRUSH)FUN_00416f08(*(int *)(*(int *)(DAT_0044a7c8 + 0x38) + 0x130));
      (**(code **)(*param_1 + 0x40))(param_1,&RStack_10);
      FillRect(*(HDC *)(param_2 + 4),&RStack_10,hbr);
    }
    else {
      (**(code **)(*param_1 + -0x10))(param_1,param_2);
    }
  }
  return;
}


