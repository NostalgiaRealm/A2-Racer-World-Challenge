
/* ==== FUN_00428df0 @ 00428df0 ==== 
 * signature: undefined __register FUN_00428df0(int * param_1, int param_2)
 * body: 00428df0-00428df0
 */

void FUN_00428df0(int *param_1,int param_2)

{
  HBRUSH hbr;
  RECT RStack_18;
  
  if (((char)param_1[0x7a] == '\0') || (*(int *)(param_2 + 4) == *(int *)(param_2 + 8))) {
    hbr = (HBRUSH)FUN_00416f08(param_1[0x4c]);
    (**(code **)(*param_1 + 0x40))(param_1,&RStack_18);
    FillRect(*(HDC *)(param_2 + 4),&RStack_18,hbr);
  }
  *(undefined4 *)(param_2 + 0xc) = 1;
  return;
}


