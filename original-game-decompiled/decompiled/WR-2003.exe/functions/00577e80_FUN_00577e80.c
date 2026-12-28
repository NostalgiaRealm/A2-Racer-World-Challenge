
/* ==== FUN_00577e80 @ 00577e80 ==== 
 * signature: undefined FUN_00577e80(void)
 * body: 00577e80-00577e9d
 */

uint __thiscall FUN_00577e80(int param_1,int param_2)

{
  return ((&DAT_00651d80)[param_2] & *(uint *)(param_1 + 0x18)) >>
         ((byte)(&DAT_00651d90)[param_2] & 0x1f);
}


