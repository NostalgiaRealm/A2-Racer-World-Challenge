
/* ==== FUN_0043e442 @ 0043e442 ==== 
 * signature: undefined __register FUN_0043e442(int * param_1, int param_2)
 * body: 0043e442-0043e4a2
 */

void FUN_0043e442(int *param_1,int param_2)

{
  HBRUSH hbr;
  RECT local_18;
  
  *(char *)param_1 = (char)*param_1 + (char)param_1;
  if (*(char *)((int)param_1 + 0x217) == '\x01') {
    if ((*(char *)((int)param_1 + 0x217) == '\x01') && ((*(byte *)(param_1 + 8) & 0x10) == 0)) {
      hbr = (HBRUSH)FUN_00416f08(*(int *)(*(int *)(DAT_0044a7c8 + 0x38) + 0x130));
      (**(code **)(*param_1 + 0x40))(param_1,&local_18);
      FillRect(*(HDC *)(param_2 + 4),&local_18,hbr);
    }
    else {
      (**(code **)(*param_1 + -0x10))(param_1,param_2);
    }
  }
  return;
}


