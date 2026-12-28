
/* ==== FUN_0041778c @ 0041778c ==== 
 * signature: undefined __register FUN_0041778c(int param_1)
 * body: 0041778c-004177b7
 */

void FUN_0041778c(int param_1)

{
  HGDIOBJ h;
  COLORREF color;
  
  h = (HGDIOBJ)FUN_00416718(*(int *)(param_1 + 0xc));
  SelectObject(*(HDC *)(param_1 + 4),h);
  color = FUN_00416244(*(uint *)(*(int *)(param_1 + 0xc) + 0x18));
  SetTextColor(*(HDC *)(param_1 + 4),color);
  return;
}


