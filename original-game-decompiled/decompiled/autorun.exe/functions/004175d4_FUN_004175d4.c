
/* ==== FUN_004175d4 @ 004175d4 ==== 
 * signature: undefined __register FUN_004175d4(int * param_1, int param_2, int param_3, uint param_4)
 * body: 004175d4-00417615
 */

void FUN_004175d4(int *param_1,int param_2,int param_3,uint param_4)

{
  COLORREF color;
  
  (**(code **)(*param_1 + 0x10))();
  FUN_004176f0(param_1,5);
  color = FUN_00416244(param_4);
  SetPixel((HDC)param_1[1],param_2,param_3,color);
  (**(code **)(*param_1 + 0xc))();
  return;
}


