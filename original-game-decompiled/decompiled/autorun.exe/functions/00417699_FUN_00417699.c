
/* ==== FUN_00417699 @ 00417699 ==== 
 * signature: undefined __register FUN_00417699(int * param_1, int param_2)
 * body: 00417699-0041769b
 */

void FUN_00417699(int *param_1,int param_2)

{
  tagPOINT tStack_10;
  
  if (param_2 != param_1[1]) {
    if (param_1[1] != 0) {
      FUN_0041763c((int)param_1);
      FUN_00417564(param_1,&tStack_10);
      param_1[6] = tStack_10.x;
      param_1[7] = tStack_10.y;
      param_1[1] = 0;
      *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0xfe;
    }
    if (param_2 != 0) {
      *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) | 1;
      param_1[1] = param_2;
      FUN_00417588(param_1,param_1 + 6);
    }
  }
  return;
}


