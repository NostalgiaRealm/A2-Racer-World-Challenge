
/* ==== FUN_00417b84 @ 00417b84 ==== 
 * signature: int __register FUN_00417b84(short param_1)
 * body: 00417b84-00417ba3
 */

int FUN_00417b84(short param_1)

{
  if (((param_1 != 1) && (param_1 != 4)) && (param_1 != 8)) {
    return 0;
  }
  return 1 << ((byte)param_1 & 0x1f);
}


