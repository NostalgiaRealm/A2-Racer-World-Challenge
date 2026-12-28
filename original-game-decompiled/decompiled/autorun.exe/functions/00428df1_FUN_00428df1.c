
/* ==== FUN_00428df1 @ 00428df1 ==== 
 * signature: undefined FUN_00428df1(void)
 * body: 00428df1-00428e3b
 */

void FUN_00428df1(int *param_1,int param_2)

{
  HBRUSH hbr;
  RECT RStack_14;
  
  if (((char)param_1[0x7a] == '\0') || (*(int *)(param_2 + 4) == *(int *)(param_2 + 8))) {
    hbr = (HBRUSH)FUN_00416f08(param_1[0x4c]);
    (**(code **)(*param_1 + 0x40))(param_1,&RStack_14);
    FillRect(*(HDC *)(param_2 + 4),&RStack_14,hbr);
  }
  *(undefined4 *)(param_2 + 0xc) = 1;
  return;
}


