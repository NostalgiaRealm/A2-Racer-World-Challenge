
/* ==== FUN_00439d68 @ 00439d68 ==== 
 * signature: bool __register FUN_00439d68(HWND param_1, uint param_2)
 * body: 00439d68-00439d87
 */

bool FUN_00439d68(HWND param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = DAT_00449858;
  SendMessageA(param_1,param_2 & 0xffff,0,0);
  return iVar1 == DAT_00449858;
}


