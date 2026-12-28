
/* ==== FUN_0042c25c @ 0042c25c ==== 
 * signature: bool __register FUN_0042c25c(int * param_1, int param_2, int param_3, int param_4)
 * body: 0042c25c-0042c2a1
 */

bool FUN_0042c25c(int *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  HIMAGELIST himlTrack;
  
  bVar1 = FUN_004303b4((int)param_1);
  if (bVar1) {
    param_1[0x1c] = param_2;
    param_1[0x1a] = param_3;
    param_1[0x1b] = param_4;
    himlTrack = (HIMAGELIST)FUN_004304f0(param_1);
    ImageList_BeginDrag(himlTrack,param_2,param_3,param_4);
    *(undefined1 *)((int)param_1 + 0x62) = 1;
  }
  return bVar1;
}


